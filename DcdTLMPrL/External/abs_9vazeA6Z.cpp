//
// File: abs_9vazeA6Z.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include <cmath>
#include "abs_9vazeA6Z.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void abs_9vazeA6Z(const real_T x[10], real_T y[10])
{
    int32_T k;
    for (k = 0; k < 10; k++) {
        y[k] = std::abs(x[k]);
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
