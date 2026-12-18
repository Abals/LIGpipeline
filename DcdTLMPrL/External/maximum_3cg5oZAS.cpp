//
// File: maximum_3cg5oZAS.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include "maximum_3cg5oZAS.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void maximum_3cg5oZAS(const real_T x[5000000], real_T ex[50000], int32_T idx
                      [50000])
{
    real_T ex_0;
    real_T tmp;
    int32_T i;
    int32_T j;
    for (j = 0; j < 50000; j++) {
        idx[j] = 1;
        ex[j] = x[100 * j];
        for (i = 0; i < 99; i++) {
            ex_0 = ex[j];
            tmp = x[((100 * j) + i) + 1];
            if (ex_0 < tmp) {
                ex_0 = tmp;
                idx[j] = i + 2;
            }

            ex[j] = ex_0;
        }
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
