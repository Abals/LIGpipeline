//
// File: merge_block_L0bAiWmt.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include "asr_s32.h"
#include "merge_MPTqY3PZ.h"
#include "merge_block_L0bAiWmt.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void merge_block_L0bAiWmt(int32_T idx[50000], real_T x[50000], int32_T offset,
    int32_T n, int32_T preSortLevel, int32_T iwork[50000], real_T xwork[50000])
{
    int32_T bLen;
    int32_T nPairs;
    int32_T nTail;
    int32_T tailOffset;
    nPairs = asr_s32(n, static_cast<uint32_T>(preSortLevel));
    bLen = ((static_cast<int32_T>(1)) << (static_cast<uint32_T>(preSortLevel)));
    while (nPairs > 1) {
        if (((static_cast<uint32_T>(nPairs)) & 1U) != 0U) {
            nPairs--;
            tailOffset = bLen * nPairs;
            nTail = n - tailOffset;
            if (nTail > bLen) {
                merge_MPTqY3PZ(idx, x, offset + tailOffset, bLen, nTail - bLen,
                               iwork, xwork);
            }
        }

        tailOffset = bLen * 2;
        nPairs = asr_s32(nPairs, 1U);
        for (nTail = 0; nTail < nPairs; nTail++) {
            merge_MPTqY3PZ(idx, x, offset + (nTail * tailOffset), bLen, bLen,
                           iwork, xwork);
        }

        bLen = tailOffset;
    }

    if (n > bLen) {
        merge_MPTqY3PZ(idx, x, offset, bLen, n - bLen, iwork, xwork);
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
