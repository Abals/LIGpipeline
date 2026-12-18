
/**
 * @file CKnownSignalFrameAnalysis.h
 * @author 김기훈 (kihoon.kim1@ligdna.com)
 * @brief 프레임 추정 알고리즘 클래스 헤더 파일
 * @section CSC FISINT 운용 CSC
 * @section CSU 수집운용 CSU
 * @version 1.0
 * @date 2026-06-25
 *  - 2024-07-03/김기훈/0.10 : 코딩규칙, 취약점 수정
 *  - 2024-08-20/이현수/0.20 : 사용하지 않는 코드 삭제
 *  - 2024-12-10/김기훈/0.21 : 코딩규칙, 취약점 수정
 *  - 2025-04-23/이현수/0.22 : 코딩규칙, 취약점 수정
 *  - 2026-06-25/이현수/1.0 : 신뢰성, 주석 수정
 *
 * @copyright Copyright (c) 2026 LIG Defense&Aerospace Inc. All rights reserved.
 *
 */
#ifndef _CKNOWNSIGNAL_FRAME_ANALYSIS_H_
#define _CKNOWNSIGNAL_FRAME_ANALYSIS_H_


 /**
  * @struct BlockIO_CKnownSignalFrameAnal
  * @brief 프레임 추정 알고리즘 구조체1
  */
typedef struct {
    /**
     * @brief CCF1 데이터 배열
     */
    double CCF1_data[50032];
    /**
     * @brief tmp 데이터 배열
     */
    double tmp_data[50032];
    /**
     * @brief tmp_mbvz 제이터 배열
     */
    double tmp_data_mbvz[50032];
    /**
     * @brief v 데이터 배열
     */
    double v_data[50032];
    /**
     * @brief vwork 데이터 배열
     */
    double vwork_data[50032];
    /**
     * @brief c_ii 데이터 배열
     */
    int c_ii_data[50032];
    /**
     * @brief c_ii_cl54 데이터 배열
     */
    int c_ii_data_cl54[50032];
    /**
     * @brief iidx 데이터 배열
     */
    int iidx_data[50032];
    /**
     * @brief idx0 데이터 배열
     */
    int idx0_data[50032];
    /**
     * @brief x 데이터 배열
     */
    unsigned char x_data[50032];
} BlockIO_CKnownSignalFrameAnal;

/**
 * @struct ExternalInputs_CKnownSignalFr
 * @brief 프레임 추정 알고리즘 구조체2
 */
typedef struct {
    /**
     * @brief 입력 데이터 배열
     */
    double In1[50000];
} ExternalInputs_CKnownSignalFr;

/**
 * @struct ExternalOutputs_CKnownSignalF
 * @brief 프레임 추정 알고리즘 구조체3
 */
typedef struct {
    /**
     * @brief 출력 데이터1 배열
     */
    double Out1[20];
    /**
     * @brief 출력 데이터2 배열
     */
    double Out2[20];
    /**
     * @brief 출력 데이터3 배열
     */
    double Out3[20];
    /**
     * @brief 출력 데이터4
     */
    double Out4;
} ExternalOutputs_CKnownSignalF;

/**
 * @class CFSKnownSignalFrameAnalysisAlg
 * @brief 프레임, 동기패턴 분석 클래스
 *
 * (1) 클래스 설명
 * - 기성신호에 대하여 프레임 길이 및 동기패턴 분석 클래스
 *
 * (2) 설계결정사항
 * - 해당사항 없음
 *
 * (3) 제한 및 예외처리
 * - 데이터 처리 중 비어있는 변수는 NULL값을 할당
 */
class CKnownSignalFrameAnalysisAlg {
public:
    /**
    * @brief 알고리즘 실행 함수
    */
    void step();

    /**
     * @brief CKnownSignalFrameAnalysis_U 데이터 반환함수
     * @return ExternalInputs_CKnownSignalFr의 참조자
     */
    ExternalInputs_CKnownSignalFr& getCKnownSignalFrameAnalysis_U();

    /**
     * @brief getCKnownSignalFrameAnalysis_Y 데이터 반환함수
     * @return ExternalOutputs_CKnownSignalF의 참조자
     */
    ExternalOutputs_CKnownSignalF& getCKnownSignalFrameAnalysis_Y();

private:
    /**
     * @brief 입력 데이터
     */
    ExternalInputs_CKnownSignalFr CKnownSignalFrameAnalysis_U;

    /**
     * @brief 결과 데이터
     */
    ExternalOutputs_CKnownSignalF CKnownSignalFrameAnalysis_Y;

    /**
     * @brief 프레임 추정 알고리즘 멤버변수1
     */
    BlockIO_CKnownSignalFrameAnal CKnownSignalFrameAnalysis_B;

    /**
     * @brief 프레임 추정 알고리즘 함수1
     * @param   x_data     double* 형의 데이터
     * @param   x_sizes    int* 형의 데이터
     */
    static void CKnownSignalFrameAnaly_fliplr(double* const x_data, const int* const x_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수2
     * @param   A           double* 형의 데이터
     * @param   B_data      double* 형의 데이터
     * @param   B_sizes     int* 형의 데이터
     * @param   C_data      double* 형의 데이터
     * @param   C_sizes     int* 형의 데이터
     */
    static void CKnownSignalFrameAnalysi_conv(const double* const A, const double* const B_data, const int* const B_sizes, double* const C_data, int* const C_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수3
     * @param   x_data      double* 형의 데이터
     * @param   x_sizes     int* 형의 데이터
     * @param   y_data      double* 형의 데이터
     * @param   y_sizes     int* 형의 데이터
     */
    static void CKnownSignalFrameAnalysis_abs(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수4
     * @param   x_data      double* 형의 데이터
     * @param   x_sizes     int* 형의 데이터
     * @param   y_data      double* 형의 데이터
     * @param   y_sizes     int* 형의 데이터
     */
    static void CKnownSignalFrameAnaly_filter(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수5
     * @param   x_sizes     int* 형의 데이터
     * @return  int 형의 데이터
     */
    static int CKnownSi_eml_nonsingleton_dim(const int* const x_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수6
     * @param   x_data      double* 형의 데이터
     * @param   x_sizes     int* 형의 데이터
     * @param   idx_data    int* 형의 데이터
     * @param   idx_sizes     int* 형의 데이터
     */
    void CKnownSignalFram_eml_sort_idx(const double* const x_data, const int* const x_sizes, int* const idx_data, int* const idx_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수7
     * @param   x_data      double* 형의 데이터
     * @param   x_sizes     int* 형의 데이터
     * @param   y_data      double* 형의 데이터
     * @param   y_sizes     int* 형의 데이터
     */
    void CKnownSignalFrameAna_eml_sort(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes);

    /**
     * @brief 프레임 추정 알고리즘 함수5
     * @param   x_data      double* 형의 데이터
     * @param   x_sizes     int* 형의 데이터
     * @return  double 형의 데이터
     */
    double CKnownSignalFrameAnalysi_mode(const double* const x_data, const int* const x_sizes);
};


#endif /* _CKNOWNSIGNAL_FRAME_ANALYSIS_H_*/