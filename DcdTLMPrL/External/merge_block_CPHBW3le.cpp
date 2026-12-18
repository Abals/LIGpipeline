//
// File: merge_block_CPHBW3le.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include "asr_s32.h"
#include "merge_tVOnukH3.h"
#include "merge_block_CPHBW3le.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void merge_block_CPHBW3le(int32_T idx[100], real_T x[100], int32_T iwork[100],
    real_T xwork[100])
{
    int32_T bLen;
    int32_T k;
    int32_T nPairs;
    int32_T tailOffset;
    nPairs = 25;
    bLen = 4;
    while (nPairs > 1) {
        if (((static_cast<uint32_T>(nPairs)) & 1U) != 0U) {
            nPairs--;
            tailOffset = bLen * nPairs;
            if ((100 - tailOffset) > bLen) {
                merge_tVOnukH3(idx, x, tailOffset, bLen, 100 - (tailOffset +
                                bLen), iwork, xwork);
            }
        }

        tailOffset = bLen * 2;
        nPairs = asr_s32(nPairs, 1U);
        for (k = 0; k < nPairs; k++) {
            merge_tVOnukH3(idx, x, k * tailOffset, bLen, bLen, iwork, xwork);
        }

        bLen = tailOffset;
    }

    if (100 > bLen) {
        merge_tVOnukH3(idx, x, 0, bLen, 100 - bLen, iwork, xwork);
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
