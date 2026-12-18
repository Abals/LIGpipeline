//
// File: abs_zYfRdslo.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:47:28 2026
//
#include "rtwtypes.h"
#include "rt_hypotd.h"
#include "abs_zYfRdslo.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void abs_zYfRdslo(const creal_T x[2000000], real_T y[2000000])
{
    int32_T k;
    for (k = 0; k < 2000000; k++) {
        y[k] = rt_hypotd(x[k].re, x[k].im);
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
