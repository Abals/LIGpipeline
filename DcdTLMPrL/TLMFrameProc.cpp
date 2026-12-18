
/**
 * @file TLMFrameProc.cpp
 * @author 문영진 (youngjin.moon@ligdna.com)
 * @brief TLM Frame 분석 구현부 파일
 * @section CSC C/F 신호분석 CSC
 * @section CSU 비트분석 CSU
 * @version 1.0
 * @date 2026-06-25
 * @section MODIFYINFO Changelog
 *  - 2024-07-03/김기훈/0.1.0 : 코딩규칙 수정
 *  - 2024-08-21/최주헌/0.20 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 *  - 2026-06-25/최주헌/1.0 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 * 
 * 
 *
 * @copyright Copyright (c) 2026 LIG Defense&Aerospace Inc. All rights reserved.
 */
#include "TLMFrameProc.h"
#include "External/CKnownSignalFrameAnalysis.h"
#include "External/CUnknownSignalFrameAnalysis.h"

#include <memory>
#include <unordered_map>
#include <string>
#include <limits>

namespace
{
    std::unique_ptr<std::unordered_map<Algorithm::BaseAlgorithm*, std::unique_ptr<Algorithm::CTLMFrameProc>>> instanceTable;
}

namespace Algorithm
{


constexpr unsigned long long SIZE_OF_SYNC_PATTERN = 128U;

CTLMFrameProc::CTLMFrameProc()
{
    //! CTLMFrameProc 클래스 생성자
}

CTLMFrameProc::~CTLMFrameProc()
{
    //! CTLMFrameProc 클래스 소멸자
}

AlgorithmResponse CTLMFrameProc::SetParamImpl(Algorithm::IParam* const param)
{
    AlgorithmResponse response;

    //! 전체 맴버변수 초기화
    memset(&m_input, 0, sizeof(m_input));
    memset(&m_output, 0, sizeof(m_output));

    const SDcdTLMPrLP paramSt(param);
    memcpy_s(&m_input, sizeof(SDcdTLMPrLP), &paramSt, sizeof(SDcdTLMPrLP)); //! 입력 파라미터 멤버로 저장

    setBitViewInfo(m_input.pInBitInfo, SBitViewDataInfo());

    return response;
}

void CTLMFrameProc::Execute()
{
    loadBitViewData();
    DoBitAnalysis(getBitViewData().data(), static_cast<size_t>(m_input.bitSize));   //! TLM Frame 분석 수행

    SDcdTLMPrLR resSt(&m_output);
    SendResult(100, 100, true, true, &resSt);
    SetFinish();
    cleanUp();
}

void CTLMFrameProc::Destroy()
{   //! 알고리즘 종료 시 GUI에서 호출
}

void CTLMFrameProc::DoBitAnalysis(const unsigned char* const _bitData, const size_t _bitDataSize)
{
    //! 알고리즘 시작시, 결과변수 초기화
    m_analysisResult.frameLength = 0;
    m_analysisResult.syncPatternLength = 0;
    m_analysisResult.syncPatternPosition = 0;
    m_analysisResult.syncPattern.clear();

    DoUnknownSigFrameAlg(_bitData, _bitDataSize);

    //! 결과구조체에 결과 복사
    m_output.frameLength = m_analysisResult.frameLength;
    m_output.syncLength = m_analysisResult.syncPatternLength;
    m_output.syncPos = m_analysisResult.syncPatternPosition;
    memcpy_s(&m_output.syncPattern[0], sizeof(m_output.syncPattern), m_analysisResult.syncPattern.data(), m_analysisResult.syncPattern.length());
}

void CTLMFrameProc::DoUnknownSigFrameAlg(const unsigned char* const _bitData, const size_t _bitDataSize)
{
    const size_t algorithmLimitSize = 1000000ULL;
    size_t algorithmBitSize;

    if (_bitDataSize > algorithmLimitSize)
    {
        algorithmBitSize = algorithmLimitSize;
    }
    else
    {
        algorithmBitSize = _bitDataSize;
    }

    std::unique_ptr<CUnknownSignalFrameAnalysisAlg> cUnknownSigFrameAnalysisAlg = std::make_unique<CUnknownSignalFrameAnalysisAlg>();

    //! 알고리즘 변수 초기화
    cUnknownSigFrameAnalysisAlg->initialize();
    cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.InputNum = static_cast<double>(algorithmBitSize);
    memset(&cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data[0], '\0', sizeof(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data));
    memset(&cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out2[0], '\0', sizeof(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out2));
    memset(&cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out3[0], '\0', sizeof(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out3));

    for (size_t cnt = 0; cnt < algorithmBitSize; cnt++)
    {
        cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data[cnt] = (_bitData[cnt] == 1) ? 1 : -1;
    }

    //! 알고리즘 연산 수행
    cUnknownSigFrameAnalysisAlg->step();
    if ((cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out1 > 0) && (cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out2[0] < static_cast<real_T>(SIZE_OF_SYNC_PATTERN)))
    {
        const size_t syncPatterenValidSize = SIZE_OF_SYNC_PATTERN + 1ULL;

        unsigned int outFraemLength = 0;
        unsigned int outSyncLength = 0;
        unsigned int outSyncPos = 0;
        ConvertDoubleToUint(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out1, outFraemLength);
        ConvertDoubleToUint(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out2[0], outSyncLength);
        ConvertDoubleToUint(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_Y.Out3[0], outSyncPos);

        //! 동기패턴
        char szTemp[syncPatterenValidSize]{};
        char szTempOld[syncPatterenValidSize]{};

        unsigned int unFrameTotal = algorithmLimitSize / (outFraemLength + 1);
        if (unFrameTotal >= SIZE_OF_SYNC_PATTERN)
        {
            unFrameTotal = SIZE_OF_SYNC_PATTERN;
        }

        std::unique_ptr<unsigned long long[]> ullSync = std::make_unique<unsigned long long[]>(static_cast<size_t>(unFrameTotal));
        std::unique_ptr<std::unique_ptr<char[]>[]> szTempArr = std::make_unique<std::unique_ptr<char[]>[]>(static_cast<size_t>(unFrameTotal));

        for (size_t unTempCnt = 0; unTempCnt < unFrameTotal; unTempCnt++)
        {
            szTempArr[unTempCnt] = std::make_unique<char[]>(syncPatterenValidSize);
        }

        unsigned int unSyncCnt = 0;
        size_t nTemp = 0;
        if (outSyncPos >= 1U)
        {
            nTemp = static_cast<size_t>(outSyncPos) - 1U;
        }

        size_t frameCnt;
        for (frameCnt = 0; frameCnt < algorithmLimitSize; frameCnt += outFraemLength)
        {
            memcpy_s(&szTempOld[0], sizeof(szTempOld), &szTemp[0], sizeof(szTemp));
            for (size_t nCnt = 0; nCnt < outSyncLength; nCnt++)
            {
                if ((nTemp + nCnt + frameCnt) < algorithmLimitSize)
                {
                    if ((cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data[nTemp + nCnt + frameCnt] == 1) || (cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data[nTemp + nCnt + frameCnt] == -1))
                    {
                        _itoa_s((static_cast<int>(cUnknownSigFrameAnalysisAlg->CUnknownSignalFrameAnalysis_U.data[nTemp + nCnt + frameCnt]) + 1) / 2, &szTemp[nCnt], syncPatterenValidSize - nCnt, 10);
                    }
                }
            }
            long long const szTempToi64 = _atoi64(&szTemp[0]);
            ullSync[static_cast<size_t>(unSyncCnt)] = szTempToi64 < 0 ? 0 : static_cast<unsigned long long>(szTempToi64);
            memcpy_s(szTempArr[static_cast<size_t>(unSyncCnt)].get(), sizeof(szTemp), &szTemp[0], sizeof(szTemp));
            unSyncCnt++;
            if (unSyncCnt >= unFrameTotal)
            {
                break;
            }
        }

        unsigned int unHistMax = 0;
        size_t unMaxIndex = 0;

        std::unique_ptr<unsigned int[]> hist = std::make_unique<unsigned int[]>(static_cast<size_t>(unFrameTotal));

        for (size_t unCnt1 = 0; unCnt1 < unFrameTotal; unCnt1++)
        {
            for (size_t unCnt2 = unCnt1; unCnt2 < unFrameTotal; unCnt2++)
            {
                if ((unCnt1 + unCnt2) < unFrameTotal)
                {
                    if (ullSync[unCnt1] == ullSync[unCnt1 + unCnt2])
                    {
                        hist[unCnt1]++;
                    }
                }
            }

            if (unHistMax < hist[unCnt1])
            {
                unHistMax = hist[unCnt1];
                unMaxIndex = unCnt1;
            }
        }

        //! 결과 담기
        m_analysisResult.frameLength = outFraemLength;
        m_analysisResult.syncPatternLength = outSyncLength;
        m_analysisResult.syncPatternPosition = outSyncPos;
        m_analysisResult.syncPattern = szTempArr[unMaxIndex].get();

        hist.reset();
        ullSync.reset();

        for (size_t delCnt = 0; delCnt < unFrameTotal; delCnt++)
        {
            szTempArr[delCnt].reset();
        }

        szTempArr.reset();
    }

    //! 알고리즘 종료
    cUnknownSigFrameAnalysisAlg.reset();
}

bool CTLMFrameProc::ConvertDoubleToUint(const double _value, unsigned int& _ret) {
    bool ret = false;
    //! double 타입 데이터를 uint로 type cast 한다.
    const unsigned int value = static_cast<unsigned int>(_value);
    if (std::numeric_limits<unsigned int>::min() <= value && value <= std::numeric_limits<unsigned int>::max())
    {
        _ret = value;
        ret = true;
    }

    return ret;
}

void CTLMFrameProc::cleanUp()
{
    CBitViewData::cleanUp(); //! 비트 뷰를 초기화 한다.
}

///< FA_1503_01
BaseAlgorithm* createObject()
{
    //! 인스턴스가 없는 경우 현재 스레드에 해당하는 객체를 생성한다.
    //! 인스턴스 포인터를 반환한다.
    if (instanceTable.get() == nullptr)
    {
        instanceTable = std::make_unique< std::unordered_map<BaseAlgorithm*, std::unique_ptr<CTLMFrameProc>> >();
    }
    auto instance = std::make_unique<CTLMFrameProc>();

    return instanceTable->emplace(instance.get(), std::move(instance)).first->first; // return instance
}

///< FA_1503_01
void deleteObject(BaseAlgorithm* const alg)
{
    //! 현재 스레드에 해당하는 객체를 소멸시킨다.
    auto now = instanceTable->find(alg);

    if (now != instanceTable->end())
    {
        (*now).second.reset();
        instanceTable->erase(alg);
    }
}

SDcdTLMPrLP::SDcdTLMPrLP(IParam* const param)
{
    //! 입력 구조체로부터 멤버 변수를 세팅한다.
    memcpy_s(&detail, sizeof(SDcdTLMPrLPSub), reinterpret_cast<SDcdTLMPrLPSub*>(param), sizeof(SDcdTLMPrLPSub));
}

SDcdTLMPrLR::SDcdTLMPrLR(const SDcdTLMPrLRSub* const param)
{
    //! 입력 구조체로부터 멤버 변수를 세팅한다.
    memcpy_s(&detail, sizeof(SDcdTLMPrLRSub), param, sizeof(SDcdTLMPrLRSub));
}


} // namespace Algorithm