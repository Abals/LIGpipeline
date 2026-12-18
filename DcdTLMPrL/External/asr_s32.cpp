//
// File: asr_s32.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include "asr_s32.h"

int32_T asr_s32(int32_T u, uint32_T n)
{
    int32_T y;
    if (u >= 0) {
        y = static_cast<int32_T>(static_cast<uint32_T>((static_cast<uint32_T>(u))
            >> n));
    } else {
        y = (-(static_cast<int32_T>(static_cast<uint32_T>((static_cast<uint32_T>
                 (static_cast<int32_T>(-1 - u))) >> n)))) - 1;
    }

    return y;
}

//
// File trailer for generated code.
//
// [EOF]
//
