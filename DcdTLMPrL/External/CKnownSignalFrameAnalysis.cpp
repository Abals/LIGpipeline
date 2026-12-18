
/**
 * @file CKnownSignalFrameAnalysis.cpp
 * @author 김기훈 (kihoon.kim1@ligdna.com)
 * @brief 프레임 추정 알고리즘 클래스 구현부 파일
 * @section CSC FISINT 운용 CSC
 * @section CSU 수집운용 CSU
 * @version 1.0
 * @date 2026-06-25
 * @section MODIFYINFO Changelog
 *  - 2024-07-03/김기훈/0.10 : 코딩규칙, 취약점 수정
 *  - 2024-08-20/이현수/0.20 : 주석작업 추가
 *  - 2024-12-10/김기훈/0.21 : 코딩규칙, 취약점 수정
 *  - 2025-04-23/이현수/0.22 : 코딩규칙, 취약점 수정
 *  - 2026-06-25/이현수/1.0 : 신뢰성, 주석 수정
 *
 * @copyright Copyright (c) 2023 LIG NEX1 Inc. all rights reserved.
 */
#include "CKnownSignalFrameAnalysis.h"

#include <cmath>

void CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAnaly_fliplr(double* const x_data, const int* const x_sizes) {
    //! 지역변수를 선언하고 매개변수의 값을 가지고 초기화 한다.
    int const n = x_sizes[1] - 1;
    int nd = x_sizes[1];
    

    //! 선언한 지역변수를 통해 shift연산을 한다.
    const bool tem_b = (static_cast<unsigned int>(nd) < 0U);
    const unsigned int tem_p = (static_cast<unsigned int>(nd) + static_cast<unsigned int>(tem_b)) >> 1U;
    nd = static_cast<int>(tem_p);
    int c;

    //! 반복문을 통해 매개변수의 값을 수정한다.
    double xtmp;
    for (int b_j = 0; (b_j + 1) <= nd; b_j++) {
        c = n - b_j;
        xtmp = x_data[x_sizes[0] * b_j];
        x_data[x_sizes[0] * b_j] = x_data[x_sizes[0] * c];
        x_data[x_sizes[0] * c] = xtmp;
    }
}

void CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAnalysi_conv(const double* const A, const double* const B_data, const int* const B_sizes, double* const C_data, int* const C_sizes) {
    //! 지역변수를 선언하고 매개변수의 값을 가지고 초기화 한다.
    double s;
    int const csizes = B_sizes[1] + 49999;
    *C_sizes = abs(csizes);
    int jA;
    int k;

    //! 반복문과 조건문을 통해 지역변수와 매개변수의 값을 비교하여 지역변수의 값을 수정한다.
    for (int jC = 1; jC <= csizes; jC++) {
        if (50000 <= jC) {
            jA = 50000;
        }
        else {
            jA = jC;
        }

        s = 0.0;
        if (B_sizes[1] < (jC + 1)) {
            k = jC - B_sizes[1];
        }
        else {
            k = 0;
        }

        while ((k + 1) <= jA) {
            s += A[k] * B_data[(jC - k) - 1];
            k++;
        }

        C_data[jC - 1] = s;
    }
}

void CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAnalysis_abs(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes) {
    //! 매개변수의 값을 절대값 연산한다.
    *y_sizes = abs(*x_sizes);

    //! 반복문을 통해 매개변수의 값에 절대값 연산을 한다.
    for (int k = 0; k < (*x_sizes); k++) {
        y_data[k] = (x_data[k]);
    }
}

void CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAnaly_filter(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes) {
    //! 지역변수를 선언하고 매개변수의 값을 이용하여 값을 지정한다.
    int b_j;
    unsigned short const b_idx = static_cast<unsigned short>(*x_sizes);
    *y_sizes = static_cast<int>(b_idx);

    //! 조건문과 반복문을 통해 매개변수의 값을 수정한다.
    if ((*x_sizes) >= 4) {
        b_j = static_cast<int>(b_idx);
        for (int i = 0; i < b_j; i++) {
            y_data[i] = 0.0;
        }

        for (b_j = 0; (b_j + 1) <= (*x_sizes); b_j++) {
            y_data[b_j] += x_data[b_j];
        }

        for (b_j = 1; (b_j + 1) <= (*x_sizes); b_j++) {
            y_data[b_j] += -x_data[b_j - 1];
        }
    }
    else {
        double dbuffer_idx; ///< DTP_ExceptionCodeBlock_Else
        double dbuffer_idx_0; ///< DTP_ExceptionCodeBlock_Else

        dbuffer_idx = 0.0; ///< DTP_ExceptionCodeBlock_Else
        for (b_j = 0; (b_j + 1) <= (*x_sizes); b_j++) { ///< DTP_ExceptionCodeBlock_Else
            dbuffer_idx_0 = dbuffer_idx + x_data[b_j]; ///< DTP_ExceptionCodeBlock_Else
            dbuffer_idx = -x_data[b_j]; ///< DTP_ExceptionCodeBlock_Else
            y_data[b_j] = dbuffer_idx_0; ///< DTP_ExceptionCodeBlock_Else
        }
    }
}

int CKnownSignalFrameAnalysisAlg::CKnownSi_eml_nonsingleton_dim(const int* const x_sizes) {
    //! 지역변수를 선언하여 매개변수의 값을 조건문으로 검사해 지역변수의 값을 지정한다.
    int dim = 2;
    if ((*x_sizes) != 1) {
        dim = 1;
    }

    return dim; //! 지역변수의 값을 반환한다.
}

void CKnownSignalFrameAnalysisAlg::CKnownSignalFram_eml_sort_idx(const double* const x_data, const int* const x_sizes, int* const idx_data, int* const idx_sizes) {
    //! 지역변수를 선언한다.
    int k;
    int i;
    int i_0;
    int j;
    int pEnd;
    int p;
    int q;
    int qEnd;
    int kEnd;

    //! 매개변수를 통해 매개변수의 값을 변경한다.
    *idx_sizes = *x_sizes;

    //! 반복문을 통해 매개변수의 값을 지정한다.
    for (pEnd = 1; pEnd <= (*x_sizes); pEnd++) {
        idx_data[pEnd - 1] = pEnd;
    }

    for (pEnd = 1; pEnd <= ((*x_sizes) - 1); pEnd += 2) {
        if (false == (x_data[pEnd - 1] > x_data[pEnd])) {
        }
        else {
            idx_data[pEnd - 1] = pEnd + 1;
            idx_data[pEnd] = pEnd;
        }
    }

    pEnd = *x_sizes;
    for (i = 0; i < pEnd; i++) {
        CKnownSignalFrameAnalysis_B.idx0_data[i] = 1;
    }

    i = 2;
    const int tem_v = (*x_sizes);
    while (i < tem_v) {
        const size_t tem_a = static_cast<size_t>(i) << 1U;
        i_0 = static_cast<int>(tem_a);
        j = 1;
        pEnd = 1 + i;

        while (pEnd < ((*x_sizes) + 1)) {
            p = j;
            q = pEnd;
            qEnd = j + i_0;
            if (qEnd > ((*x_sizes) + 1)) {
                qEnd = (*x_sizes) + 1;
            }

            k = 0;
            kEnd = qEnd - j;
            while ((k + 1) <= kEnd) {
                if (false == (x_data[idx_data[p - 1] - 1] > x_data[idx_data[q - 1] - 1])) {
                    CKnownSignalFrameAnalysis_B.idx0_data[k] = idx_data[p - 1];
                    p++;
                    if (p == pEnd) {
                        while (q < qEnd) {
                            k++;
                            CKnownSignalFrameAnalysis_B.idx0_data[k] = idx_data[q - 1];
                            q++;
                        }
                    }
                }
                else {
                    CKnownSignalFrameAnalysis_B.idx0_data[k] = idx_data[q - 1];
                    q++;
                    if (q == qEnd) {
                        while (p < pEnd) {
                            k++;
                            CKnownSignalFrameAnalysis_B.idx0_data[k] = idx_data[p - 1];
                            p++;
                        }
                    }
                }

                k++;
            }
            int ho;
            for (ho = 0; (ho + 1) <= kEnd; ho++) {
                idx_data[(j + ho) - 1] = CKnownSignalFrameAnalysis_B.idx0_data[ho];
            }

            j = qEnd;
            if (pEnd < (qEnd + i))
            {
                for (int it = pEnd; it < (qEnd + i); it++)
                {
                    pEnd++;
                }
            }
            else
            {
                for (int it = pEnd; it > (qEnd + i); it--) ///< DTP_ExceptionCodeBlock_Else
                {
                    pEnd--; ///< DTP_ExceptionCodeBlock_Else
                }

            }
        }

        const int tem_c = i;
        if (i < i_0) {
            for (int tem_b = tem_c; tem_b < i_0; tem_b++)
            {
                i++;
            }
        }
        else {
            for (int tem_b = tem_c; tem_b > i_0; tem_b--) ///< DTP_ExceptionCodeBlock_Else
            {
                i--; ///< DTP_ExceptionCodeBlock_Else
            }

        }
    }
}

void CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAna_eml_sort(const double* const x_data, const int* const x_sizes, double* const y_data, int* const y_sizes) {
    //! 지역변수를 선언한다.
    int vstride;
    int vspread;
    int i;
    int i_0;
    int ix;
    int vlen;
    int j;
    int b_idx;
    int dim = CKnownSi_eml_nonsingleton_dim(x_sizes); //! CKnownSi_eml_nonsingleton_dim()를 호출하여 지역변수의 값을 지정한다.

    //! 조건문과 반복문을 통해 지역변수의 값을 지정한다.
    if (dim <= 1) {
        vlen = (*x_sizes) - 1;
    }
    else {
        vlen = 0;
    }

    b_idx = abs(vlen + 1);
    *y_sizes = *x_sizes;
    vstride = 1;
    i_0 = 1;
    
    const int tem_v = (dim - 1);
    while (i_0 <= tem_v) {
        vstride *= *x_sizes; // CKnownSi_eml_nonsingleton_dim()가 0 or 1을 return 하므로 while은 0회 혹은 1회 수행되어 현재처럼 수정함. while문 횟수 증가시 의도에 맞게 수정 필요.
        i_0++; ///< DTP_ExceptionCodeBlock_UnAvailableCase
    }

    vspread = vlen * vstride;
    i = 0;
    dim = 1;
    while (dim <= 1) {
        i_0 = i - 1;
        i += vspread;
        for (j = 1; j <= vstride; j++) {
            ++i_0;
            ++i;
            ix = i_0;
            int index;
            for (index = 0; index <= vlen; index++) {
                CKnownSignalFrameAnalysis_B.vwork_data[static_cast<size_t>(index)] = x_data[static_cast<size_t>(ix)];
                ix += vstride;
            }

            CKnownSignalFram_eml_sort_idx(&CKnownSignalFrameAnalysis_B.vwork_data[0], &b_idx, &CKnownSignalFrameAnalysis_B.iidx_data[0], &index); //! CKnownSignalFram_eml_sort_idx()를 호출하여 멤버변수 CKnownSignalFrameAnalysis_B의 값을 수정한다.
            ix = i_0;
            for (index = 0; index <= vlen; index++) {
                y_data[static_cast<size_t>(ix)] =
                    CKnownSignalFrameAnalysis_B.vwork_data[static_cast<size_t>(CKnownSignalFrameAnalysis_B.iidx_data[static_cast<size_t>(index)]) - static_cast<size_t>(1)];
                ix += vstride;
            }
        }

        dim++;  // 기존 코드대로면 1회 수행 후 while문 종료됩니다. 확인 바랍니다.  
    }
}

double CKnownSignalFrameAnalysisAlg::CKnownSignalFrameAnalysi_mode(const double* const x_data, const int* const x_sizes) {
    //! 지역변수를 선언한다.
    double M;

    //! 조건문과 반복문을 통해 지역변수의 값을 지정한다.
    if ((*x_sizes) == 0) {
        M = 0.0;
    }
    else {
        double b_M;
        int f;
        double mtmp;
        int ftmp;
        int k;
        int v_sizes = 0;

        CKnownSignalFrameAna_eml_sort(x_data, x_sizes, &CKnownSignalFrameAnalysis_B.v_data[0], &v_sizes); //! CKnownSignalFrameAna_eml_sort()를 호출하여 매개변수와 멤버변수 CKnownSignalFrameAnalysis_B의 값을 수정한다.
        b_M = CKnownSignalFrameAnalysis_B.v_data[0];
        f = 1;
        mtmp = CKnownSignalFrameAnalysis_B.v_data[0];
        ftmp = 1;
        for (k = 1; (k - 1) <= (v_sizes - 2); k++) {
            if (false == ((CKnownSignalFrameAnalysis_B.v_data[k] > mtmp) || (CKnownSignalFrameAnalysis_B.v_data[k] < mtmp))) {
                ftmp++;
            }
            else {
                if (ftmp > f) {
                    b_M = mtmp;
                    f = ftmp;
                }

                mtmp = CKnownSignalFrameAnalysis_B.v_data[k];
                ftmp = 1;
            }
        }

        if (ftmp > f) {
            b_M = mtmp;
        }

        M = b_M;
    }

    return M; //! 계산한 지역변수의 값을 반환한다.
}

void CKnownSignalFrameAnalysisAlg::step() {
    //! 알고리즘 수행에 필요한 지역변수들을 선언 및 초기화한다.
    int decision = 0;
    double temp_frame_length[20] = { 0.0, };
    char temp_sync_length[20]{};
    int temp_sync_position[20] = { 0, };
    unsigned short grade[20] = { 0U, };
    double ResultCnt;
    int idx;
    int b_idx;
    static const signed char syncpattern[594] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
      1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
      1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
      1, -1, -1, 1, 1, 1, -1, 1, 1, 1, 1, -1, -1, 1, 1, 1, 1, -1, -1, 1, 1, 1, -1,
      -1, 1, -1, 1, 1, -1, 1, 1, -1, -1, -1, -1, 1, -1, 1, 1, -1, -1, -1, -1, 1, 1,
      1, 1, -1, -1, 1, 1, -1, 1, -1, 1, 1, -1, -1, 1, 1, 1, 1, -1, -1, -1, 1, 1,
      -1, -1, 1, -1, 1, 1, -1, 1, 1, 1, 1, 1, 1, -1, -1, 1, 1, 1, 1, -1, -1, 1, 1,
      -1, 1, 1, 1, -1, -1, 1, -1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, -1, 1, -1, 1, 1,
      -1, 1, 1, 1, 1, 1, 1, -1, 1, 1, 1, -1, 1, -1, 1, -1, -1, -1, -1, -1, -1, -1,
      1, -1, -1, 1, -1, -1, 1, -1, -1, 1, -1, 1, 1, 1, 1, -1, 1, 1, -1, -1, -1, -1,
      1, 1, -1, 1, 1, -1, -1, -1, -1, -1, -1, 1, -1, 1, -1, 1, 1, -1, -1, 1, -1, 1,
      -1, 1, -1, 1, -1, -1, -1, 1, 1, 1, 1, 1, -1, 1, 1, 1, 1, -1, 1, 1, 1, -1, -1,
      -1, -1, 1, 1, 1, 1, -1, 1, 1, 1, -1, 1, 1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, 1, -1, -1, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1, -1,
      -1, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 1, 1, 1,
      -1, 1, 1, 1, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1, 1, 1, 1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 1, 1, -1, 1, 1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, 1, 1, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
      -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 };
    bool exitg = false;
    bool guard;
    double rtb_frame_length[20] = { 0, };
    char rtb_sync_length[20]{};
    int rtb_sync_position[20] = { 0, };
    int i;
    int i_0;
    double d_data[33] = { 0, };
    int d_sizes[2] = { 0, };
    int tmp_sizes = 0;

    ResultCnt = 0.0;

    //! 반복문과 조건문을 통해 지역변수에 값을 지정한다.
    for (idx = 0; idx < 18; idx++) {
        i = 33 - idx;
        d_sizes[0] = 1;
        d_sizes[1] = i;
        for (i_0 = 0; i_0 < i; i_0++) {
            d_data[i_0] = static_cast<double>(syncpattern[idx + (18 * i_0)]);
        }

        CKnownSignalFrameAnaly_fliplr(&d_data[0], &d_sizes[0]); //! CKnownSignalFrameAnaly_fliplr()를 호출하여 지역변수의 값을 계산한다.

        CKnownSignalFrameAnalysi_conv(&CKnownSignalFrameAnalysis_U.In1[0], &d_data[0], &d_sizes[0], &CKnownSignalFrameAnalysis_B.tmp_data[0], &i); //! CKnownSignalFrameAnalysi_conv()를 호출하여 지역변수, 멤버변수 CKnownSignalFrameAnalysis_U, CKnownSignalFrameAnalysis_B의 값을 계산한다.
        CKnownSignalFrameAnalysis_abs(&CKnownSignalFrameAnalysis_B.tmp_data[0], &i, &CKnownSignalFrameAnalysis_B.tmp_data_mbvz[0], &tmp_sizes); //! CKnownSignalFrameAnalysis_abs()를 호출하여 지역변수, 멤버변수 CKnownSignalFrameAnalysis_B의 값을 계산한다.
        i_0 = 33 - idx;
        for (i = 0; i < tmp_sizes; i++) {
            if (((CKnownSignalFrameAnalysis_B.tmp_data_mbvz[i] > static_cast<double>(i_0)) || (CKnownSignalFrameAnalysis_B.tmp_data_mbvz[i] < static_cast<double>(i_0))))
            {
                CKnownSignalFrameAnalysis_B.x_data[i] = 0;
            }
            else
            {
                CKnownSignalFrameAnalysis_B.x_data[i] = 1;
            }
        }

        b_idx = 0;
        i = 1;
        while (true)
        {
            if (exitg || (!(i <= tmp_sizes)))
            {
                break;
            }

            guard = false;
            if (0 < CKnownSignalFrameAnalysis_B.x_data[i - 1])
            {
                b_idx++;
                CKnownSignalFrameAnalysis_B.c_ii_data[b_idx - 1] = i;
                if (b_idx >= tmp_sizes)
                {
                    exitg = true;
                }
                else
                {
                    guard = true;
                }
            }
            else
            {
                guard = true;
            }

            if (guard)
            {
                ++i;
            }
        }

        if (1 > b_idx) {
            b_idx = 0;
        }

        for (i_0 = 0; i_0 < b_idx; i_0++) {
            CKnownSignalFrameAnalysis_B.c_ii_data_cl54[i_0] = CKnownSignalFrameAnalysis_B.c_ii_data[i_0];
        }

        for (i_0 = 0; i_0 < b_idx; i_0++) {
            CKnownSignalFrameAnalysis_B.c_ii_data[i_0] = CKnownSignalFrameAnalysis_B.c_ii_data_cl54[i_0];
        }

        for (i_0 = 0; i_0 < b_idx; i_0++) {
            CKnownSignalFrameAnalysis_B.CCF1_data[i_0] = static_cast<double>(CKnownSignalFrameAnalysis_B.c_ii_data[i_0]);
        }

        if ((b_idx >= 2) && (false == (((CKnownSignalFrameAnalysis_B.CCF1_data[0] - (33.0 - (static_cast<double>(idx)))) + 1.0) < 1.0))) {
            ++ResultCnt;

            CKnownSignalFrameAnaly_filter(&CKnownSignalFrameAnalysis_B.CCF1_data[0], &b_idx, &CKnownSignalFrameAnalysis_B.tmp_data[0], &i); //! CKnownSignalFrameAnaly_filter()를 호출하여 멤버변수 CKnownSignalFrameAnalysis_B, 지역변수의 값을 계산한다.
            temp_frame_length[(static_cast<int>(ResultCnt)) - 1] = CKnownSignalFrameAnalysi_mode(&CKnownSignalFrameAnalysis_B.tmp_data[0], &i);

            temp_sync_length[(static_cast<int>(ResultCnt)) - 1] = static_cast<char>(33 - idx);
            temp_sync_position[(static_cast<size_t>(ResultCnt)) - static_cast<size_t>(1)] = static_cast<int>(CKnownSignalFrameAnalysis_B.CCF1_data[0]) - static_cast<int>(temp_sync_length[(static_cast<size_t>(ResultCnt)) - static_cast<size_t>(1)]) + static_cast<int>(1);

            grade[(static_cast<int>(ResultCnt)) - 1] = static_cast<unsigned short>(b_idx);

            decision = 1;
        }
    }

    //! 가장 확률이 높은 순으로 재정렬한다.
    if (decision == 1)
    {
        signed char ii_data[20]{};
        int tmp_data[20] = { 0, };
        signed char ii_data_0[20]{};
        signed char max_con_data[20]{};

        i = grade[0];
        for (idx = 0; idx < 19; idx++) {
            if ((grade[idx + 1]) > i) {
                i = grade[idx + 1];
            }
        }

        idx = 0;
        b_idx = 1;
        exitg = false;
        while (true) {
            if (exitg || (!(b_idx < 21)))
            {
                break;
            }

            guard = false;
            if (grade[b_idx - 1] == i) {
                idx++;
                ii_data[idx - 1] = static_cast<char>(b_idx);
                if (idx >= 20) {
                    exitg = true;
                }
                else {
                    guard = true;
                }
            }
            else {
                guard = true;
            }

            if (guard) {
                ++b_idx;
            }
        }

        if (1 > idx) {
            idx = 0;
        }

        for (i_0 = 0; i_0 < idx; i_0++) {
            tmp_data[i_0] = 1 + i_0;
        }

        for (i_0 = 0; i_0 < idx; i_0++) {
            for (i = 0; i < 1; i++) {
                if (tmp_data[i_0] >= 1)
                {
                    ii_data_0[i_0] = static_cast<signed char>(ii_data[static_cast<size_t>(tmp_data[static_cast<size_t>(i_0)]) - static_cast<size_t>(1)]);
                }
            }
        }

        for (i_0 = 0; i_0 < idx; i_0++) {
            ii_data[static_cast<size_t>(i_0)] = static_cast<signed char>(ii_data_0[static_cast<size_t>(i_0)]);
        }

        for (i_0 = 0; i_0 < idx; i_0++) {
            max_con_data[i_0] = ii_data[i_0];
        }

        if (max_con_data[0] >= 1)
        {
            rtb_frame_length[0] = temp_frame_length[max_con_data[0] - 1U];
        }

        if (max_con_data[0] >= 1)
        {
            rtb_sync_length[0] = temp_sync_length[max_con_data[0] - 1U];
        }

        if (max_con_data[0] >= 1)
        {
            rtb_sync_position[0] = temp_sync_position[max_con_data[0] - 1U];
        }
    }

    for (i = 0; i < 20; i++) {
        CKnownSignalFrameAnalysis_Y.Out1[i] = rtb_frame_length[i];

        CKnownSignalFrameAnalysis_Y.Out2[i] = static_cast<double>(rtb_sync_length[i]);

        CKnownSignalFrameAnalysis_Y.Out3[i] = static_cast<double>(rtb_sync_position[i]);
    }

    //CKnownSignalFrameAnalysis_Y.Out4 = static_cast<double>(decision);
    CKnownSignalFrameAnalysis_Y.Out4 = static_cast<double>(grade[0]); // 251114 @안성배 히트 수가 들어가게 수정
}

ExternalInputs_CKnownSignalFr& CKnownSignalFrameAnalysisAlg::getCKnownSignalFrameAnalysis_U()
{
    //! 멤버변수 CKnownSignalFrameAnalysis_U의 참조자를 반환한다.
    return CKnownSignalFrameAnalysis_U;
}

ExternalOutputs_CKnownSignalF& CKnownSignalFrameAnalysisAlg::getCKnownSignalFrameAnalysis_Y()
{
    //! 멤버변수 CKnownSignalFrameAnalysis_Y의 참조자를 반환한다.
    return CKnownSignalFrameAnalysis_Y;
}