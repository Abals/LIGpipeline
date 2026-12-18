
/**
 * @file ParamResult.h
 * @author 문영진 (youngjin.moon@ligdna.com)
 * @brief DcdTLMPrL 결과 구조체 헤더 파일
 * @section CSC C/F 신호분석 CSC
 * @section CSU 비트분석 CSU
 * @version 1.0
 * @date 2026-06-25
 * @section MODIFYINFO Changelog
 *  - 2024-07-09/문영진/0.10 : 코딩규칙, 취약점 수정
 *  - 2024-08-21/최주헌/0.20 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 *  - 2026-06-25/문영진/1.0 : 코딩규칙, 취약점 수정
 * 
 * 
 *
 * @copyright Copyright (c) 2026 LIG Defense&Aerospace Inc. All rights reserved.
 */
#ifndef DCDTLMPRL_PARAMRESULT_H
#define DCDTLMPRL_PARAMRESULT_H

#include <BaseAlgorithm.h>

namespace Algorithm
{
#pragma pack(1) ///< FA_1040_01

constexpr uint64_t DEFINE_FISINT_UNKNOWNSIGFRAMEALG_SYNCPATTERNBIN_LENGTH_MAX = 100U + 1U;

///**
// * @struct   SDcdTLMPrLPSub
// * @brief SDcdTLMPrLPSub    구조체
// */
//struct SDcdTLMPrLPSub
//{
//    /**
//     * @brief pInBitData    변수
//     */
//    unsigned char* pInBitData{ nullptr };
//
//    /**
//     * @brief bitSize        변수
//     */
//    unsigned int bitSize{ 0 };
//};

/**
 * @struct   SDcdTLMPrLPSub
 * @brief SDcdTLMPrLPSub    구조체
 */
struct SDcdTLMPrLPSub
{
    /**
     * @brief pInBitData    변수
     */
    SBitDataInfo pInBitInfo;

    /**
     * @brief bitSize        변수
     */
    unsigned long long bitSize{ 0 }; // change ull;
};

/**
 * @struct  SDcdTLMPrLP
 * @brief SDcdTLMPrLP    구조체
 */
BASEALGORITHM_API struct SDcdTLMPrLP : IParam
{
private:
    /**
     * @brief detail        변수
     */
    SDcdTLMPrLPSub detail;

public:
    /**
     * @brief SDcdTLMPrLP 구조체 생성자
     * @param IParam 구조체 포인터
     */
    explicit SDcdTLMPrLP(IParam* const param);
};

/**
 * @struct  SDcdTLMPrLRSub
 * @brief SDcdTLMPrLRSub    구조체
 */
struct SDcdTLMPrLRSub
{
    /**
     * @brief frameLength        변수
     */
    unsigned int frameLength;

    /**
     * @brief syncLength        변수
     */
    unsigned int syncLength;

    /**
     * @brief syncPos        변수
     */
    unsigned int syncPos;

    /**
     * @brief syncPattern        변수
     */
    unsigned char syncPattern[DEFINE_FISINT_UNKNOWNSIGFRAMEALG_SYNCPATTERNBIN_LENGTH_MAX];
};

/**
 * @struct  SDcdTLMPrLR
 * @brief SDcdTLMPrLR    구조체
 */
BASEALGORITHM_API struct SDcdTLMPrLR : IResult
{
private:
    /**
     * @brief detail        변수
     */
    SDcdTLMPrLRSub detail{ 0, };

	public:
        /**
         * @brief SDcdTLMPrLR 구조체 생성자
         * @param SDcdTLMPrLRSub 구조체 포인터
         */
        explicit SDcdTLMPrLR(const SDcdTLMPrLRSub* const param);
	};

#pragma pack() ///< FA_1040_01


} // namespace Algorithm

#endif