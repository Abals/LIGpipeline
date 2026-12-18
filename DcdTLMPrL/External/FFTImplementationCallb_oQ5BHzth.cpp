//
// File: FFTImplementationCallb_oQ5BHzth.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:47:28 2026
//
#include "rtwtypes.h"
#include "asr_s32.h"
#include "FFTImplementationCallb_oQ5BHzth.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void FFTImplementationCallb_oQ5BHzth(const creal_T x[2097152], const real_T
    costab[1048576], const real_T sintab[1048576], creal_T y[2097152])
{
    creal_T y_0;
    real_T temp_im;
    real_T temp_re;
    real_T twid_im;
    real_T twid_re;
    int32_T b_i;
    int32_T ihi;
    int32_T istart;
    int32_T ix;
    int32_T iy;
    int32_T j;
    int32_T ju;
    int32_T k;
    int32_T temp_re_tmp;
    boolean_T tst;
    iy = 0;
    ju = 0;
    for (k = 0; k < 2097151; k++) {
        y[iy] = x[k];
        iy = 2097152;
        tst = true;
        while (tst) {
            iy = asr_s32(iy, 1U);
            ju ^= iy;
            tst = ((ju & iy) == 0);
        }

        iy = ju;
    }

    y[iy] = x[2097151];
    for (ix = 0; ix <= 2097151; ix += 2) {
        temp_re = y[ix + 1].re;
        temp_im = y[ix + 1].im;
        y[ix + 1].re = y[ix].re - y[ix + 1].re;
        y[ix + 1].im = y[ix].im - y[ix + 1].im;
        y[ix].re += temp_re;
        y[ix].im += temp_im;
    }

    ix = 2;
    ju = 4;
    k = 524288;
    iy = 2097149;
    while (k > 0) {
        for (b_i = 0; b_i < iy; b_i += ju) {
            temp_re_tmp = b_i + ix;
            temp_re = y[temp_re_tmp].re;
            temp_im = y[temp_re_tmp].im;
            y[temp_re_tmp].re = y[b_i].re - temp_re;
            y[temp_re_tmp].im = y[b_i].im - temp_im;
            y[b_i].re += temp_re;
            y[b_i].im += temp_im;
        }

        istart = 1;
        for (j = k; j < 1048576; j += k) {
            twid_re = costab[j];
            twid_im = sintab[j];
            b_i = istart;
            ihi = istart + iy;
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
        iy -= ix;
    }

    for (iy = 0; iy < 2097152; iy++) {
        y_0 = y[iy];
        y_0.re *= 4.76837158203125E-7;
        y_0.im *= 4.76837158203125E-7;
        y[iy] = y_0;
    }
}

//
// File trailer for generated code.
//
// [EOF]
//
