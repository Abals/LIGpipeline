/**
 * @file config.h
 * @author 문영진 (youngjin.moon@ligdna.com)
 * @brief TLM Frame 분석 설정파일
 * @section CSC C/F 신호분석 CSC
 * @section CSU 비트분석 CSU
 * @version 1.0
 * @date 2026-06-25
 * @section MODIFYINFO Changelog
 * - 2024-07-09/문영진/0.10 : 코딩규칙, 취약점 수정
 * - 2024-08-21/최주헌/0.20 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 * - 2026-06-25/최주헌/1.0 : 코딩규칙, 취약점, 동적시험, 성능시험 수정
 *
 * @copyright Copyright (c) 2026 LIG Defense&Aerospace Inc. All rights reserved.
 */
#ifndef __DCDTLMPRL_CONFIG_H__
#define __DCDTLMPRL_CONFIG_H__

#ifdef _VS
#ifdef DCDTLMPRL_EXPORTS;
#define DCDTLMPRL_API  __declspec(dllexport) ///< FA_1040_01
#else
#define DCDTLMPRL_API __declspec(dllimport)
#endif
#else
#define DCDTLMPRL_API
#endif

#endif /* __DCDTLMPRL_CONFIG_H__ */