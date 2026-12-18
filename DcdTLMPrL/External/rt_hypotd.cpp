//
// File: rt_hypotd.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include <cmath>
#include "rt_hypotd.h"

real_T rt_hypotd(real_T u0, real_T u1)
{
    real_T a;
    real_T b;
    real_T y;
    a = std::abs(u0);
    b = std::abs(u1);
    if (a < b) {
        a /= b;
        y = std::sqrt((a * a) + 1.0) * b;
    } else if (a > b) {
        b /= a;
        y = std::sqrt((b * b) + 1.0) * a;
    } else {
        y = a * 1.4142135623730951;
    }

    return y;
}

//
// File trailer for generated code.
//
// [EOF]
//
