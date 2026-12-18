//
// File: FFTImplementationCallb_3Z3HHOw3.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:45:54 2026
//
#include "rtwtypes.h"
#include <cstring>
#include "asr_s32.h"
#include "FFTImplementationCallb_3Z3HHOw3.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void FFTImplementationCallb_3Z3HHOw3(const creal_T x[9999999], const real_T
    costab[8388608], const real_T sintab[8388608], creal_T y[16777216])
{
    real_T temp_im;
    real_T temp_re;
    real_T twid_im;
    real_T twid_re;
    int32_T b_i;
    int32_T i;
    int32_T ihi;
    int32_T istart;
    int32_T ix;
    int32_T j;
    int32_T ju;
    int32_T k;
    int32_T temp_re_tmp;
    boolean_T tst;
    (void)std::memset(&y[0], 0, (sizeof(creal_T)) << 24U);
    i = 0;
    ju = 0;
    for (k = 0; k < 9999998; k++) {
        y[i] = x[k];
        i = 16777216;
        tst = true;
        while (tst) {
            i = asr_s32(i, 1U);
            ju ^= i;
            tst = ((ju & i) == 0);
        }

        i = ju;
    }

    y[i] = x[9999998];
    for (ix = 0; ix <= 16777215; ix += 2) {
        temp_re = y[ix + 1].re;
        temp_im = y[ix + 1].im;
        y[ix + 1].re = y[ix].re - y[ix + 1].re;
        y[ix + 1].im = y[ix].im - y[ix + 1].im;
        y[ix].re += temp_re;
        y[ix].im += temp_im;
    }

    ix = 2;
    ju = 4;
    k = 4194304;
    i = 16777213;
    while (k > 0) {
        for (b_i = 0; b_i < i; b_i += ju) {
            temp_re_tmp = b_i + ix;
            temp_re = y[temp_re_tmp].re;
            temp_im = y[temp_re_tmp].im;
            y[temp_re_tmp].re = y[b_i].re - temp_re;
            y[temp_re_tmp].im = y[b_i].im - temp_im;
            y[b_i].re += temp_re;
            y[b_i].im += temp_im;
        }

        istart = 1;
        for (j = k; j < 8388608; j += k) {
            twid_re = costab[j];
            twid_im = sintab[j];
            b_i = istart;
            ihi = istart + i;
            while (b_i < ihi) {
                temp_re_tmp = b_i + ix;
                temp_re = (y[temp_re_tmp].re * twid_re) - (y[temp_re_tmp].im *
                    twid_im);
                temp_im = (y[temp_re_tmp].im * twid_re) + (y[temp_re_tmp].re *
                    twid_im);
                y[temp_re_tmp].re = y[b_i].re - temp_re;
                y[temp_re_tmp].im = y[b_i].im - temp_im;
                y[b_i].re += temp_re;
                y[b_i].im += temp_im;
                b_i += ju;
            }

            istart++;
        }

        k /= 2;
        ix = ju;
        ju += ju;
        i -= ix;
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
