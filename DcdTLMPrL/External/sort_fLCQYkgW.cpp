//
// File: sort_fLCQYkgW.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include <cstring>
#include "merge_block_CPHBW3le.h"
#include "sort_fLCQYkgW.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void sort_fLCQYkgW(real_T x[100])
{
    real_T xwork[100];
    real_T x4[4];
    real_T tmp;
    real_T tmp_0;
    int32_T idx[100];
    int32_T iwork[100];
    int32_T i;
    int32_T i2;
    int32_T i3;
    int32_T i4;
    int32_T ib;
    int8_T idx4[4];
    int8_T perm[4];
    x4[0] = 0.0;
    idx4[0] = 0;
    x4[1] = 0.0;
    idx4[1] = 0;
    x4[2] = 0.0;
    idx4[2] = 0;
    x4[3] = 0.0;
    idx4[3] = 0;
    ib = 0;
    for (i = 0; i < 100; i++) {
        idx[i] = 0;
        ib++;
        idx4[ib - 1] = static_cast<int8_T>(i + 1);
        x4[ib - 1] = x[i];
        if (ib == 4) {
            if (x4[0] <= x4[1]) {
                ib = 1;
                i2 = 2;
            } else {
                ib = 2;
                i2 = 1;
            }

            if (x4[2] <= x4[3]) {
                i3 = 3;
                i4 = 4;
            } else {
                i3 = 4;
                i4 = 3;
            }

            tmp = x4[ib - 1];
            tmp_0 = x4[i3 - 1];
            if (tmp <= tmp_0) {
                tmp = x4[i2 - 1];
                if (tmp <= tmp_0) {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i2);
                    perm[2] = static_cast<int8_T>(i3);
                    perm[3] = static_cast<int8_T>(i4);
                } else if (tmp <= x4[i4 - 1]) {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i3);
                    perm[2] = static_cast<int8_T>(i2);
                    perm[3] = static_cast<int8_T>(i4);
                } else {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i3);
                    perm[2] = static_cast<int8_T>(i4);
                    perm[3] = static_cast<int8_T>(i2);
                }
            } else {
                tmp_0 = x4[i4 - 1];
                if (tmp <= tmp_0) {
                    if (x4[i2 - 1] <= tmp_0) {
                        perm[0] = static_cast<int8_T>(i3);
                        perm[1] = static_cast<int8_T>(ib);
                        perm[2] = static_cast<int8_T>(i2);
                        perm[3] = static_cast<int8_T>(i4);
                    } else {
                        perm[0] = static_cast<int8_T>(i3);
                        perm[1] = static_cast<int8_T>(ib);
                        perm[2] = static_cast<int8_T>(i4);
                        perm[3] = static_cast<int8_T>(i2);
                    }
                } else {
                    perm[0] = static_cast<int8_T>(i3);
                    perm[1] = static_cast<int8_T>(i4);
                    perm[2] = static_cast<int8_T>(ib);
                    perm[3] = static_cast<int8_T>(i2);
                }
            }

            idx[i - 3] = static_cast<int32_T>(idx4[perm[0] - 1]);
            idx[i - 2] = static_cast<int32_T>(idx4[perm[1] - 1]);
            idx[i - 1] = static_cast<int32_T>(idx4[perm[2] - 1]);
            idx[i] = static_cast<int32_T>(idx4[perm[3] - 1]);
            x[i - 3] = x4[perm[0] - 1];
            x[i - 2] = x4[perm[1] - 1];
            x[i - 1] = x4[perm[2] - 1];
            x[i] = x4[perm[3] - 1];
            ib = 0;
        }
    }

    if (ib > 0) {
        perm[1] = 0;
        perm[2] = 0;
        perm[3] = 0;
        if (ib == 1) {
            perm[0] = 1;
        } else if (ib == 2) {
            if (x4[0] <= x4[1]) {
                perm[0] = 1;
                perm[1] = 2;
            } else {
                perm[0] = 2;
                perm[1] = 1;
            }
        } else if (x4[0] <= x4[1]) {
            if (x4[1] <= x4[2]) {
                perm[0] = 1;
                perm[1] = 2;
                perm[2] = 3;
            } else if (x4[0] <= x4[2]) {
                perm[0] = 1;
                perm[1] = 3;
                perm[2] = 2;
            } else {
                perm[0] = 3;
                perm[1] = 1;
                perm[2] = 2;
            }
        } else if (x4[0] <= x4[2]) {
            perm[0] = 2;
            perm[1] = 1;
            perm[2] = 3;
        } else if (x4[1] <= x4[2]) {
            perm[0] = 2;
            perm[1] = 3;
            perm[2] = 1;
        } else {
            perm[0] = 3;
            perm[1] = 2;
            perm[2] = 1;
        }

        for (i = 0; i < ib; i++) {
            i2 = (static_cast<int32_T>(perm[i])) - 1;
            i3 = (i - ib) + 100;
            idx[i3] = static_cast<int32_T>(idx4[i2]);
            x[i3] = x4[i2];
        }
    }

    (void)std::memset(&iwork[0], 0, 100U * (sizeof(int32_T)));
    (void)std::memset(&xwork[0], 0, 100U * (sizeof(real_T)));
    merge_block_CPHBW3le(idx, x, iwork, xwork);
}

//
// File trailer for generated code.
//
// [EOF]
//
