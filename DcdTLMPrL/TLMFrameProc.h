
/**
 * @file TLMFrameProc.h
 * @author 문영진 (youngjin.moon@ligdna.com)
 * @brief TLM Frame 분석 헤더파일
 * @section CSC C/F 신호분석 CSC
 * @section CSU 비트분석 CSU
 * @version 1.0
 * @date 2026-06-25
 * @section MODIFYINFO Changelog
 *  - 2024-07-03/김기훈/0.1.0 : 코딩규칙 수정
 *  - 2024-08-21/최주헌/0.20 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 *  - 2026-03-17/문영진/0.21 : 실시간 비트분석 알고리즘과 로직 동기화
 *  - 2026-06-25/문영진/1.0 : 신뢰성, 주석 수정
 * 
 * 
 * 
 * @copyright Copyright (c) 2026 LIG Defense&Aerospace Inc. All rights reserved.
 */
#ifndef __TLMFRAMEPROC_H__
#define __TLMFRAMEPROC_H__

#include "config.h"

#include "CMUt/BitViewData.h"
#include "ParamResult.h"

namespace Algorithm
{


struct SSignalFrameAnalysisResult {
    /**
     * @brief 프레임 길이
     */
    unsigned int frameLength;

    /**
     * @brief 동기패턴 길이
     */
    unsigned int syncPatternLength;

    /**
     * @brief 동기패턴 위치
     */
    unsigned int syncPatternPosition;

    /**
     * @brief 동기패턴
     */
    std::string syncPattern;
};

/**
 * @class  CTLMFrameProc
 * @brief  TLM Frame 분석 클래스
 */
class DCDTLMPRL_API CTLMFrameProc : public BaseAlgorithm, public CBitViewData   ///< FA_1755_03
{
public:
    /**
     * @brief CTLMFrameProc 생성자
     */
    CTLMFrameProc();

    /**
     * @brief CTLMFrameProc 소멸자
     */
    virtual ~CTLMFrameProc();

public:
    /**
     * @brief GUI로 부터 전달된 인자를 저장하는 함수
     * @param param   GUI로 부터 전달된 파라미터
     */
    virtual AlgorithmResponse SetParamImpl(IParam* const param) override;

    /**
     * @brief GUI가 실행하는 알고리즘 시작 함수
     */
    virtual void Execute() override;

    /**
     * @brief 알고리즘이 끝났을때 GUI가 호출하는 함수
     */
    virtual void Destroy() override;

private:
    /**
     * @brief 알고리즘 수행을 위한 입력 변수
     */
    SDcdTLMPrLPSub m_input;

    /**
     * @brief 알고리즘 수행결과를 담는 출력 변수
     */
    SDcdTLMPrLRSub m_output;

    /**
     * @brief 비트 분석을 수행하는 함수
     * @param _bitData 입력비트
     * @param _bitDataSize 입력비트 크기
     * @param _modType 변조방식
     */
    void DoBitAnalysis(const unsigned char* const _bitData, const size_t _bitDataSize);

    /**
        * @brief 정해지지 않은 패턴이 있는 경우에도 프레임을 찾는 함수
        * @param _bitData 입력비트
        * @param _bitDataSize 입력비트 크기
        */
    void DoUnknownSigFrameAlg(const unsigned char* const _bitData, const size_t _bitDataSize);

    /**
     * @brief 실수값을 unsigned int 형으로 변환하기 위한 함수
     * @param _value 변환할 값
     * @param _ret 변환된 값
     * @return bool 변환 유무
     */
    static bool ConvertDoubleToUint(const double _value, unsigned int& _ret);

    /**
     * @brief 내부 버퍼 정리 함수
     */
    virtual void cleanUp() override;

private:
    /**
     * @brief 분석 결과
     */
    SSignalFrameAnalysisResult m_analysisResult;
};

/**
 * @brief createObject    함수
 */
extern "C" BASEALGORITHM_API BaseAlgorithm * createObject();

/**
 * @brief deleteObject    함수
 */
extern "C" BASEALGORITHM_API void deleteObject(BaseAlgorithm* const alg);


} // namespace Algorithm

#endif /* __TLMFRAMEPROC_H__ */