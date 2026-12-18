function [frame_length, sync_length, sync_position, decision]  = CUnknownSignalFrameAnalysis(data, InputNum)
%#eml


%% 기존코드
% N = length(data);
% ACF = int32(zeros(1, N));
% for m = 1 : N
%       ACF(m) = sum(data(1:N - m + 1) .* data(m:N));
% end

%% new version
% 260427 기존 for문 방식에서 fft기반으로 변경
% 실행시간이 O(N^2)에서 O(NlogN)으로 변경
data = double(data);
N = length(data);
fft_data = fft(data, 2*N);
ACF_full = ifft(abs(fft_data).^2);
ACF = real(ACF_full(1:N));

%%
r=floor(length(ACF)/100);

ACF=ACF(1:r*100);
re_ACF=reshape(ACF,100,r);
[Max_ACF,I]=max(re_ACF);
Local_ACF=I+[0:r-1]*100;
[descend_ACF]=sort(Max_ACF, 'descend');
peak_num=10;

if length(descend_ACF)>=10
    threshold=(descend_ACF(peak_num)); %threshold%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%
else    
    threshold=int32(100);
end

index= Max_ACF>=threshold;

%130811 추가수정
Part_Local_ACF=Local_ACF(index);
index_ACF=Part_Local_ACF(1:peak_num);
min_dis=(zeros(peak_num));

for k=1:peak_num
    min_dis(k,:)=abs(index_ACF-index_ACF(k));
end

min_dis2=reshape(min_dis,1,numel(min_dis));

Count=1;
Sortmin_dis2=sort(min_dis2);
for k=2:length(Sortmin_dis2)
    if Sortmin_dis2(k)~=Sortmin_dis2(k-1)
        Count=Count+1;
    end
end

assert(Count<400);

Hismin_dis2=1;
Filtmin_dis=zeros(1,Count);
Hismin_dis=zeros(1,Count);
% Hismin_dis=[];
j=1;
for k=2:length(Sortmin_dis2)
    if Sortmin_dis2(k)==Sortmin_dis2(k-1)
        Hismin_dis2=Hismin_dis2+1;
        Filtmin_dis(1,j)=Sortmin_dis2(k);
        Hismin_dis(1,j)=Hismin_dis2;
    else
        j=j+1;
        Hismin_dis2=1;
        Filtmin_dis(1,j)=Sortmin_dis2(k);
        Hismin_dis(1,j)=Hismin_dis2;
    end
end

threshold=3;

Filtmin_dis=Filtmin_dis(2:j);
Hismin_dis=Hismin_dis(2:j);
min_dis2=Filtmin_dis(Hismin_dis>=threshold);

% figure(6); stem(min_dis2);%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%
%% 기존코드
% %y1=zeros(1,length(min_dis2));
% y1=(zeros(1,peak_num*2));
% 
% for k=1:length(min_dis2)
%     x=min_dis2(k)*[1:length(min_dis2)];
%     for i=1:length(min_dis2)
%         y=length(find(min_dis2==x(i)));
%         y1(k)=y1(k)+y;
%     end
% end

%% new version
% 260427 fft방식으로 변경해서 min_dis2가 empty일 수도 있어서 방어코드 추가
% 방어 코드 (중요)
if isempty(min_dis2)
    frame_length = 0;
    sync_length = double(0);
    sync_position = double(0);
    decision = 0;
    return;
end

% y1 크기 동적 할당 (중요)
y1 = zeros(1, length(min_dis2));

for k = 1:length(min_dis2)
    x = min_dis2(k) * (1:length(min_dis2));

    for ii = 1:length(min_dis2)
        % find 대신 sum 사용 (성능 개선)
        y = sum(min_dis2 == x(ii));
        y1(k) = y1(k) + y;
    end
end

% 또 하나의 방어 (이론상 거의 없지만 안전하게)
if isempty(y1)
    frame_length = 0;
    sync_length = double(0);
    sync_position = double(0);
    decision = 0;
    return;
end

%%
ex_frame_length = min_dis2(y1 == max(y1));

% ex_frame_length 방어
if isempty(ex_frame_length)
    frame_length = 0;
    sync_length = double(0);
    sync_position = double(0);
    decision = 0;
    return;
end

max_frame_length=max(ex_frame_length);
  
if length(max_frame_length)>=1
    frame_length=max_frame_length(1);
else
    frame_length=0;
end

%y1은 mindis2의 일치 정도를 나타내는 수치
assert(frame_length<81920);%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%pattern search
MaxY1=max(y1);

if length(MaxY1)>=1
    ConcordanceRate=MaxY1(1);
else    
    ConcordanceRate=0;    
end

if frame_length>100 || ConcordanceRate>length(min_dis2)/3   
    NRZ_data=(data+1)/2;
    
%     valid_len = min(length(NRZ_data), InputNum);
%     frame_depth = floor(valid_len / frame_length);
%   frame_length == 0 이면 바로 죽기 때문에 예외처리 추가

    if frame_length <= 0
        frame_depth = 0;
    else
        valid_len = min(length(NRZ_data), InputNum);
        frame_depth = floor(valid_len / frame_length);
    end
        
    if frame_depth<=200
        d=frame_depth;
    else
        d=200;
    end
    
    xor_frame=double(zeros(frame_length,1));
    
    for i=1:(d-1)
        xor_frame2=double(xor(NRZ_data((frame_length*(i-1)+1):frame_length*i),NRZ_data((frame_length*i+1):frame_length*(i+1))));        
        xor_frame=xor_frame+xor_frame2;%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%배열 크기 미스매치 오류로 수정        
    end
    
    xor_frame=xor_frame/d;
    
    % figure(3);plot(xor_frame)
    
    pattern_position = double(zeros(frame_length,1));    
    pattern_position(1:frame_length,1) = xor_frame<=0.1;    
    one_count=0;    
    i=1;    
    one_num=double(zeros(50, 1));    
    sync_index=double(zeros(50, 1));
    
    for k=1:length(pattern_position)        
        if pattern_position(k)==1            
            one_count=one_count+1;
            one_num(i)=one_count;
            sync_index(i)=k;            
        elseif pattern_position(k)==0 && one_count~=0
            one_count=0;
            i=i+1;
        else
            one_count=0;
        end
        
        if i==50
            break
        end
    end
        
    sync_index=sync_index-one_num+1;    
    find_sync_idx_low=one_num>=16;    
    find_sync_idx_high=one_num<=100;    
    find_sync_list=and(find_sync_idx_low , find_sync_idx_high);
    
    sync_position=sync_index(find_sync_list);
    sync_length=one_num(find_sync_list);
    decision=1;%%%%%%%%%%%%%%%%%%%%%%%%%%%%%Unknown Signal
else
    frame_length=0;
    sync_length=double([0]);
    sync_position=double([0]);
    decision=0;%%%%%%%%%%%%%%%%%%%%%%%%%%%%%No telemetry
end

end


