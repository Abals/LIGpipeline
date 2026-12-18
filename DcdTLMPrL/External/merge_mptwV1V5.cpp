//
// File: merge_mptwV1V5.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:47:28 2026
//
#include "rtwtypes.h"
#include "merge_mptwV1V5.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void merge_mptwV1V5(int32_T idx[10000], real_T x[10000], int32_T offset, int32_T
                    np, int32_T nq, int32_T iwork[10000], real_T xwork[10000])
{
    int32_T exitg1;
    int32_T iout;
    int32_T n;
    int32_T n_tmp;
    int32_T q;
    if (nq != 0) {
        n_tmp = np + nq;
        for (q = 0; q < n_tmp; q++) {
            iout = offset + q;
            iwork[q] = idx[iout];
            xwork[q] = x[iout];
        }

        n = 0;
        q = np;
        iout = offset - 1;
        do {
            exitg1 = 0;
            iout++;
            if (xwork[n] >= xwork[q]) {
                idx[iout] = iwork[n];
                x[iout] = xwork[n];
                if ((n + 1) < np) {
                    n++;
                } else {
                    exitg1 = 1;
                }
            } else {
                idx[iout] = iwork[q];
                x[iout] = xwork[q];
                if ((q + 1) < n_tmp) {
                    q++;
                } else {
                    q = iout - n;
                    while ((n + 1) <= np) {
                        iout = (q + n) + 1;
                        idx[iout] = iwork[n];
                        x[iout] = xwork[n];
                        n++;
                    }

                    exitg1 = 1;
                }
            }
        } while (exitg1 == 0);
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
