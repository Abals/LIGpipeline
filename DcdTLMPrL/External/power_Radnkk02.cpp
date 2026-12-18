//
// File: power_Radnkk02.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:47:28 2026
//
#include "rtwtypes.h"
#include "power_Radnkk02.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void power_Radnkk02(const real_T a[2000000], real_T y[2000000])
{
    real_T a_0;
    int32_T k;
    for (k = 0; k < 2000000; k++) {
        a_0 = a[k];
        y[k] = a_0 * a_0;
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
