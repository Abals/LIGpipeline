//
// File: merge_pow2_block_JIsqXBX9.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include "asr_s32.h"
#include "merge_pow2_block_JIsqXBX9.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void merge_pow2_block_JIsqXBX9(int32_T idx[50000], real_T x[50000], int32_T
    offset)
{
    real_T xwork[256];
    int32_T iwork[256];
    int32_T b;
    int32_T bLen;
    int32_T bLen2;
    int32_T blockOffset;
    int32_T exitg1;
    int32_T k;
    int32_T nPairs;
    int32_T p;
    int32_T q;
    for (b = 0; b < 6; b++) {
        bLen = ((static_cast<int32_T>(1)) << (static_cast<uint32_T>
                 (static_cast<int32_T>(b + 2))));
        bLen2 = bLen * 2;
        nPairs = asr_s32(256, static_cast<uint32_T>(static_cast<int32_T>(b + 3)));
        for (k = 0; k < nPairs; k++) {
            blockOffset = ((k * bLen2) + offset) - 1;
            for (p = 0; p < bLen2; p++) {
                q = (blockOffset + p) + 1;
                iwork[p] = idx[q];
                xwork[p] = x[q];
            }

            p = 0;
            q = bLen;
            do {
                exitg1 = 0;
                blockOffset++;
                if (xwork[p] >= xwork[q]) {
                    idx[blockOffset] = iwork[p];
                    x[blockOffset] = xwork[p];
                    if ((p + 1) < bLen) {
                        p++;
                    } else {
                        exitg1 = 1;
                    }
                } else {
                    idx[blockOffset] = iwork[q];
                    x[blockOffset] = xwork[q];
                    if ((q + 1) < bLen2) {
                        q++;
                    } else {
                        blockOffset -= p;
                        while ((p + 1) <= bLen) {
                            q = (blockOffset + p) + 1;
                            idx[q] = iwork[p];
                            x[q] = xwork[p];
                            p++;
                        }

                        exitg1 = 1;
                    }
                }
            } while (exitg1 == 0);
        }
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
