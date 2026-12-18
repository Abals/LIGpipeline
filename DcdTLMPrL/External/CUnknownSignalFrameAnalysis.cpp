//
// File: CUnknownSignalFrameAnalysis.cpp
//
// Code generated for Simulink model 'CUnknownSignalFrameAnalysis'.
//
// Model version                  : 18.9
// Simulink Coder version         : 9.5 (R2021a) 14-Nov-2020
// C/C++ source code generated on : Wed Apr 29 17:47:28 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objective: MISRA C:2012 guidelines
// Validation result: Passed (12), Warning (1), Error (0)
//
#include "CUnknownSignalFrameAnalysis.h"
#include "FFTImplementationCallb_hc2hx20z.h"
#include "FFTImplementationCallb_mnbn849A.h"
#include "FFTImplementationCallb_oQ5BHzth.h"
#include "abs_9vazeA6Z.h"
#include "abs_zYfRdslo.h"
#include "maximum_TLKWyfsW.h"
#include "merge_block_xme848dX.h"
#include "merge_pow2_block_bfyXkynG.h"
#include "power_Radnkk02.h"
#include "sort_fLCQYkgW.h"

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::FFTImplementationCallb_Ktug1j_a(real_T
    costab[2097153], real_T sintab[2097153], real_T sintabinv[2097153])
{
    real_T sintabinv_tmp;
    real_T sintabinv_tmp_0;
    int32_T k;
    CUnknownSignalFrameAnalysis_B.costab1q[0] = 1.0;
    for (k = 0; k < 524288; k++) {
        CUnknownSignalFrameAnalysis_B.costab1q[k + 1] = std::cos(((static_cast<
            real_T>(k)) + 1.0) * 1.4980281131695715E-6);
    }

    for (k = 0; k < 524287; k++) {
        CUnknownSignalFrameAnalysis_B.costab1q[k + 524289] = std::sin
            ((1.048576E+6 - ((static_cast<real_T>(k)) + 524289.0)) *
             1.4980281131695715E-6);
    }

    CUnknownSignalFrameAnalysis_B.costab1q[1048576] = 0.0;
    costab[0] = 1.0;
    sintab[0] = 0.0;
    for (k = 0; k < 1048576; k++) {
        sintabinv_tmp_0 = CUnknownSignalFrameAnalysis_B.costab1q[1048575 - k];
        sintabinv[k + 1] = sintabinv_tmp_0;
        sintabinv_tmp = CUnknownSignalFrameAnalysis_B.costab1q[k + 1];
        sintabinv[k + 1048577] = sintabinv_tmp;
        costab[k + 1] = sintabinv_tmp;
        sintab[k + 1] = -sintabinv_tmp_0;
        costab[k + 1048577] = -sintabinv_tmp_0;
        sintab[k + 1048577] = -sintabinv_tmp;
    }
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::FFTImplementationCallb_hvSptr_n(real_T
    costab[2000001], real_T sintab[2000001], real_T sintabinv[2000001])
{
    real_T sintabinv_tmp;
    real_T sintabinv_tmp_0;
    int32_T k;
    CUnknownSignalFrameAnalysis_B.costab1q_d[0] = 1.0;
    for (k = 0; k < 500000; k++) {
        CUnknownSignalFrameAnalysis_B.costab1q_d[k + 1] = std::cos(((
            static_cast<real_T>(k)) + 1.0) * 1.5707963267948967E-6);
    }

    for (k = 0; k < 499999; k++) {
        CUnknownSignalFrameAnalysis_B.costab1q_d[k + 500001] = std::sin((1.0E+6
            - ((static_cast<real_T>(k)) + 500001.0)) * 1.5707963267948967E-6);
    }

    CUnknownSignalFrameAnalysis_B.costab1q_d[1000000] = 0.0;
    costab[0] = 1.0;
    sintab[0] = 0.0;
    for (k = 0; k < 1000000; k++) {
        sintabinv_tmp_0 = CUnknownSignalFrameAnalysis_B.costab1q_d[999999 - k];
        sintabinv[k + 1] = sintabinv_tmp_0;
        sintabinv_tmp = CUnknownSignalFrameAnalysis_B.costab1q_d[k + 1];
        sintabinv[k + 1000001] = sintabinv_tmp;
        costab[k + 1] = sintabinv_tmp;
        sintab[k + 1] = -sintabinv_tmp_0;
        costab[k + 1000001] = -sintabinv_tmp_0;
        sintab[k + 1000001] = -sintabinv_tmp;
    }
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::FFTImplementationCallb_299tbE_h(const
    real_T x[1000000], creal_T y[2000000], const creal_T wwc[1999999], const
    real_T costab[2097153], const real_T sintab[2097153], const real_T
    costabinv[2097153], const real_T sintabinv[2097153])
{
    real_T b_im;
    real_T b_re;
    real_T reconVar1_im;
    real_T reconVar1_re;
    real_T ytmp_im_tmp;
    real_T ytmp_re_tmp;
    int32_T b_i;
    int32_T hcostab_tmp;
    FFTImplementationCallb_hvSptr_n(CUnknownSignalFrameAnalysis_B.costable,
        CUnknownSignalFrameAnalysis_B.sintable,
        CUnknownSignalFrameAnalysis_B.a__1);
    for (b_i = 0; b_i < 1048576; b_i++) {
        hcostab_tmp = ((b_i + 1) * 2) - 2;
        CUnknownSignalFrameAnalysis_B.hcostab[b_i] = costab[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hsintab[b_i] = sintab[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hcostabinv[b_i] = costabinv[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hsintabinv[b_i] = sintabinv[hcostab_tmp];
    }

    for (b_i = 0; b_i < 1000000; b_i++) {
        hcostab_tmp = b_i * 2;
        b_re = CUnknownSignalFrameAnalysis_B.sintable[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.reconVar1[b_i].re = b_re + 1.0;
        b_im = CUnknownSignalFrameAnalysis_B.costable[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.reconVar1[b_i].im = -b_im;
        CUnknownSignalFrameAnalysis_B.reconVar2[b_i].re = 1.0 - b_re;
        CUnknownSignalFrameAnalysis_B.reconVar2[b_i].im = b_im;
        if ((b_i + 1) != 1) {
            CUnknownSignalFrameAnalysis_B.wrapIndex[b_i] = 1000001 - b_i;
        } else {
            CUnknownSignalFrameAnalysis_B.wrapIndex[0] = 1;
        }
    }

    for (b_i = 0; b_i < 500000; b_i++) {
        hcostab_tmp = b_i * 2;
        b_re = x[hcostab_tmp];
        b_im = x[hcostab_tmp + 1];
        CUnknownSignalFrameAnalysis_B.ytmp[b_i].re = (wwc[b_i + 999999].re *
            b_re) + (wwc[b_i + 999999].im * b_im);
        CUnknownSignalFrameAnalysis_B.ytmp[b_i].im = (wwc[b_i + 999999].re *
            b_im) - (wwc[b_i + 999999].im * b_re);
        CUnknownSignalFrameAnalysis_B.ytmp[b_i + 500000].re = 0.0;
        CUnknownSignalFrameAnalysis_B.ytmp[b_i + 500000].im = 0.0;
    }

    FFTImplementationCallb_hc2hx20z(CUnknownSignalFrameAnalysis_B.ytmp,
        CUnknownSignalFrameAnalysis_B.hcostab,
        CUnknownSignalFrameAnalysis_B.hsintab, CUnknownSignalFrameAnalysis_B.fv);
    FFTImplementationCallb_mnbn849A(wwc, CUnknownSignalFrameAnalysis_B.hcostab,
        CUnknownSignalFrameAnalysis_B.hsintab, CUnknownSignalFrameAnalysis_B.dcv);
    for (hcostab_tmp = 0; hcostab_tmp < 2097152; hcostab_tmp++) {
        CUnknownSignalFrameAnalysis_B.dcv1[hcostab_tmp].re =
            (CUnknownSignalFrameAnalysis_B.fv[hcostab_tmp].re *
             CUnknownSignalFrameAnalysis_B.dcv[hcostab_tmp].re) -
            (CUnknownSignalFrameAnalysis_B.fv[hcostab_tmp].im *
             CUnknownSignalFrameAnalysis_B.dcv[hcostab_tmp].im);
        CUnknownSignalFrameAnalysis_B.dcv1[hcostab_tmp].im =
            (CUnknownSignalFrameAnalysis_B.fv[hcostab_tmp].re *
             CUnknownSignalFrameAnalysis_B.dcv[hcostab_tmp].im) +
            (CUnknownSignalFrameAnalysis_B.fv[hcostab_tmp].im *
             CUnknownSignalFrameAnalysis_B.dcv[hcostab_tmp].re);
    }

    FFTImplementationCallb_oQ5BHzth(CUnknownSignalFrameAnalysis_B.dcv1,
        CUnknownSignalFrameAnalysis_B.hcostabinv,
        CUnknownSignalFrameAnalysis_B.hsintabinv,
        CUnknownSignalFrameAnalysis_B.fv);
    for (b_i = 0; b_i < 1000000; b_i++) {
        CUnknownSignalFrameAnalysis_B.ytmp[b_i].re = (wwc[b_i + 999999].re *
            CUnknownSignalFrameAnalysis_B.fv[b_i + 999999].re) + (wwc[b_i +
            999999].im * CUnknownSignalFrameAnalysis_B.fv[b_i + 999999].im);
        CUnknownSignalFrameAnalysis_B.ytmp[b_i].im = (wwc[b_i + 999999].re *
            CUnknownSignalFrameAnalysis_B.fv[b_i + 999999].im) - (wwc[b_i +
            999999].im * CUnknownSignalFrameAnalysis_B.fv[b_i + 999999].re);
    }

    for (b_i = 0; b_i < 1000000; b_i++) {
        b_re = CUnknownSignalFrameAnalysis_B.reconVar2[b_i].re;
        b_im = CUnknownSignalFrameAnalysis_B.reconVar2[b_i].im;
        hcostab_tmp = CUnknownSignalFrameAnalysis_B.wrapIndex[b_i];
        reconVar1_re = CUnknownSignalFrameAnalysis_B.reconVar1[b_i].re;
        reconVar1_im = CUnknownSignalFrameAnalysis_B.reconVar1[b_i].im;
        ytmp_re_tmp = CUnknownSignalFrameAnalysis_B.ytmp[hcostab_tmp - 1].re;
        ytmp_im_tmp = -CUnknownSignalFrameAnalysis_B.ytmp[hcostab_tmp - 1].im;
        y[b_i].re = (((CUnknownSignalFrameAnalysis_B.ytmp[b_i].re * reconVar1_re)
                      - (CUnknownSignalFrameAnalysis_B.ytmp[b_i].im *
                         reconVar1_im)) + ((ytmp_re_tmp * b_re) - (ytmp_im_tmp *
                       b_im))) * 0.5;
        y[b_i].im = (((CUnknownSignalFrameAnalysis_B.ytmp[b_i].re * reconVar1_im)
                      + (CUnknownSignalFrameAnalysis_B.ytmp[b_i].im *
                         reconVar1_re)) + ((ytmp_re_tmp * b_im) + (ytmp_im_tmp *
                       b_re))) * 0.5;
        y[b_i + 1000000].re = (((CUnknownSignalFrameAnalysis_B.ytmp[b_i].re *
            b_re) - (CUnknownSignalFrameAnalysis_B.ytmp[b_i].im * b_im)) +
                               ((ytmp_re_tmp * reconVar1_re) - (ytmp_im_tmp *
            reconVar1_im))) * 0.5;
        y[b_i + 1000000].im = (((CUnknownSignalFrameAnalysis_B.ytmp[b_i].re *
            b_im) + (CUnknownSignalFrameAnalysis_B.ytmp[b_i].im * b_re)) +
                               ((ytmp_re_tmp * reconVar1_im) + (ytmp_im_tmp *
            reconVar1_re))) * 0.5;
    }
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::CUnknownSignalFram_fft_doDNKUuN(const
    real_T x[1000000], creal_T y[2000000])
{
    real_T nt_im;
    int32_T b_y;
    int32_T k;
    int32_T rt;
    FFTImplementationCallb_Ktug1j_a(CUnknownSignalFrameAnalysis_B.costab,
        CUnknownSignalFrameAnalysis_B.sintab,
        CUnknownSignalFrameAnalysis_B.sintabinv);
    rt = 0;
    CUnknownSignalFrameAnalysis_B.wwc[999999].re = 1.0;
    CUnknownSignalFrameAnalysis_B.wwc[999999].im = 0.0;
    for (k = 0; k < 999999; k++) {
        b_y = ((k + 1) * 2) - 1;
        if ((2000000 - rt) <= b_y) {
            rt = (b_y + rt) - 2000000;
        } else {
            rt += b_y;
        }

        nt_im = (-3.1415926535897931 * (static_cast<real_T>(rt))) / 1.0E+6;
        if (nt_im == 0.0) {
            CUnknownSignalFrameAnalysis_B.wwc[999998 - k].re = 1.0;
            nt_im = 0.0;
        } else {
            CUnknownSignalFrameAnalysis_B.wwc[999998 - k].re = std::cos(nt_im);
            nt_im = std::sin(nt_im);
        }

        CUnknownSignalFrameAnalysis_B.wwc[999998 - k].im = -nt_im;
    }

    for (rt = 999998; rt >= 0; rt--) {
        CUnknownSignalFrameAnalysis_B.wwc[rt + 1000000] =
            CUnknownSignalFrameAnalysis_B.wwc[999998 - rt];
    }

    (void)std::memset(&y[0], 0, 2000000U * (sizeof(creal_T)));
    FFTImplementationCallb_299tbE_h(x, y, CUnknownSignalFrameAnalysis_B.wwc,
        CUnknownSignalFrameAnalysis_B.costab,
        CUnknownSignalFrameAnalysis_B.sintab,
        CUnknownSignalFrameAnalysis_B.costab,
        CUnknownSignalFrameAnalysis_B.sintabinv);
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::FFTImplementationCallb_SDqzgJ_b(const
    real_T x[2000000], creal_T y[2000000], const creal_T wwc[1999999], const
    real_T costab[2097153], const real_T sintab[2097153], const real_T
    costabinv[2097153], const real_T sintabinv[2097153])
{
    creal_T ytmp;
    real_T b_im;
    real_T b_re;
    real_T reconVar1_im;
    real_T reconVar1_re;
    real_T ytmp_im_tmp;
    real_T ytmp_re_tmp;
    int32_T hcostab_tmp;
    int32_T i;
    FFTImplementationCallb_hvSptr_n(CUnknownSignalFrameAnalysis_B.costable_c,
        CUnknownSignalFrameAnalysis_B.sintable_f,
        CUnknownSignalFrameAnalysis_B.a__1_p);
    for (i = 0; i < 1048576; i++) {
        hcostab_tmp = ((i + 1) * 2) - 2;
        CUnknownSignalFrameAnalysis_B.hcostab_n[i] = costab[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hsintab_p[i] = sintab[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hcostabinv_l[i] = costabinv[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.hsintabinv_j[i] = sintabinv[hcostab_tmp];
    }

    for (i = 0; i < 1000000; i++) {
        hcostab_tmp = i * 2;
        b_re = CUnknownSignalFrameAnalysis_B.sintable_f[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.reconVar1_g[i].re = 1.0 - b_re;
        b_im = CUnknownSignalFrameAnalysis_B.costable_c[hcostab_tmp];
        CUnknownSignalFrameAnalysis_B.reconVar1_g[i].im = -b_im;
        CUnknownSignalFrameAnalysis_B.reconVar2_m[i].re = b_re + 1.0;
        CUnknownSignalFrameAnalysis_B.reconVar2_m[i].im = b_im;
        if ((i + 1) != 1) {
            CUnknownSignalFrameAnalysis_B.wrapIndex_l[i] = 1000001 - i;
        } else {
            CUnknownSignalFrameAnalysis_B.wrapIndex_l[0] = 1;
        }

        b_re = x[hcostab_tmp];
        b_im = x[hcostab_tmp + 1];
        CUnknownSignalFrameAnalysis_B.ytmp_g[i].re = (wwc[i + 999999].re * b_re)
            + (wwc[i + 999999].im * b_im);
        CUnknownSignalFrameAnalysis_B.ytmp_g[i].im = (wwc[i + 999999].re * b_im)
            - (wwc[i + 999999].im * b_re);
    }

    FFTImplementationCallb_hc2hx20z(CUnknownSignalFrameAnalysis_B.ytmp_g,
        CUnknownSignalFrameAnalysis_B.hcostab_n,
        CUnknownSignalFrameAnalysis_B.hsintab_p,
        CUnknownSignalFrameAnalysis_B.fv_m);
    FFTImplementationCallb_mnbn849A(wwc, CUnknownSignalFrameAnalysis_B.hcostab_n,
        CUnknownSignalFrameAnalysis_B.hsintab_p,
        CUnknownSignalFrameAnalysis_B.dcv2);
    for (hcostab_tmp = 0; hcostab_tmp < 2097152; hcostab_tmp++) {
        CUnknownSignalFrameAnalysis_B.dcv3[hcostab_tmp].re =
            (CUnknownSignalFrameAnalysis_B.fv_m[hcostab_tmp].re *
             CUnknownSignalFrameAnalysis_B.dcv2[hcostab_tmp].re) -
            (CUnknownSignalFrameAnalysis_B.fv_m[hcostab_tmp].im *
             CUnknownSignalFrameAnalysis_B.dcv2[hcostab_tmp].im);
        CUnknownSignalFrameAnalysis_B.dcv3[hcostab_tmp].im =
            (CUnknownSignalFrameAnalysis_B.fv_m[hcostab_tmp].re *
             CUnknownSignalFrameAnalysis_B.dcv2[hcostab_tmp].im) +
            (CUnknownSignalFrameAnalysis_B.fv_m[hcostab_tmp].im *
             CUnknownSignalFrameAnalysis_B.dcv2[hcostab_tmp].re);
    }

    FFTImplementationCallb_oQ5BHzth(CUnknownSignalFrameAnalysis_B.dcv3,
        CUnknownSignalFrameAnalysis_B.hcostabinv_l,
        CUnknownSignalFrameAnalysis_B.hsintabinv_j,
        CUnknownSignalFrameAnalysis_B.fv_m);
    for (i = 0; i < 1000000; i++) {
        ytmp.re = (wwc[i + 999999].re * CUnknownSignalFrameAnalysis_B.fv_m[i +
                   999999].re) + (wwc[i + 999999].im *
            CUnknownSignalFrameAnalysis_B.fv_m[i + 999999].im);
        ytmp.im = (wwc[i + 999999].re * CUnknownSignalFrameAnalysis_B.fv_m[i +
                   999999].im) - (wwc[i + 999999].im *
            CUnknownSignalFrameAnalysis_B.fv_m[i + 999999].re);
        if (ytmp.im == 0.0) {
            ytmp.re /= 1.0E+6;
            ytmp.im = 0.0;
        } else if (ytmp.re == 0.0) {
            ytmp.re = 0.0;
            ytmp.im /= 1.0E+6;
        } else {
            ytmp.re /= 1.0E+6;
            ytmp.im /= 1.0E+6;
        }

        CUnknownSignalFrameAnalysis_B.ytmp_g[i] = ytmp;
    }

    for (i = 0; i < 1000000; i++) {
        b_re = CUnknownSignalFrameAnalysis_B.reconVar2_m[i].re;
        b_im = CUnknownSignalFrameAnalysis_B.reconVar2_m[i].im;
        hcostab_tmp = CUnknownSignalFrameAnalysis_B.wrapIndex_l[i];
        reconVar1_re = CUnknownSignalFrameAnalysis_B.reconVar1_g[i].re;
        reconVar1_im = CUnknownSignalFrameAnalysis_B.reconVar1_g[i].im;
        ytmp_re_tmp = CUnknownSignalFrameAnalysis_B.ytmp_g[hcostab_tmp - 1].re;
        ytmp_im_tmp = -CUnknownSignalFrameAnalysis_B.ytmp_g[hcostab_tmp - 1].im;
        y[i].re = (((CUnknownSignalFrameAnalysis_B.ytmp_g[i].re * reconVar1_re)
                    - (CUnknownSignalFrameAnalysis_B.ytmp_g[i].im * reconVar1_im))
                   + ((ytmp_re_tmp * b_re) - (ytmp_im_tmp * b_im))) * 0.5;
        y[i].im = (((CUnknownSignalFrameAnalysis_B.ytmp_g[i].re * reconVar1_im)
                    + (CUnknownSignalFrameAnalysis_B.ytmp_g[i].im * reconVar1_re))
                   + ((ytmp_re_tmp * b_im) + (ytmp_im_tmp * b_re))) * 0.5;
        y[i + 1000000].re = (((CUnknownSignalFrameAnalysis_B.ytmp_g[i].re * b_re)
                              - (CUnknownSignalFrameAnalysis_B.ytmp_g[i].im *
                               b_im)) + ((ytmp_re_tmp * reconVar1_re) -
                              (ytmp_im_tmp * reconVar1_im))) * 0.5;
        y[i + 1000000].im = (((CUnknownSignalFrameAnalysis_B.ytmp_g[i].re * b_im)
                              + (CUnknownSignalFrameAnalysis_B.ytmp_g[i].im *
                               b_re)) + ((ytmp_re_tmp * reconVar1_im) +
                              (ytmp_im_tmp * reconVar1_re))) * 0.5;
    }

    for (hcostab_tmp = 0; hcostab_tmp < 2000000; hcostab_tmp++) {
        b_re = y[hcostab_tmp].re;
        b_im = y[hcostab_tmp].im;
        if (b_im == 0.0) {
            y[hcostab_tmp].re = b_re / 2.0;
            b_re = 0.0;
        } else if (b_re == 0.0) {
            y[hcostab_tmp].re = 0.0;
            b_re = b_im / 2.0;
        } else {
            y[hcostab_tmp].re = b_re / 2.0;
            b_re = b_im / 2.0;
        }

        y[hcostab_tmp].im = b_re;
    }
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::CUnknownSignalFra_ifft_sYERikYT(const
    real_T x[2000000], creal_T y[2000000])
{
    real_T nt_im;
    int32_T b_y;
    int32_T k;
    int32_T rt;
    FFTImplementationCallb_Ktug1j_a(CUnknownSignalFrameAnalysis_B.costab_k,
        CUnknownSignalFrameAnalysis_B.sintab_c,
        CUnknownSignalFrameAnalysis_B.sintabinv_b);
    rt = 0;
    CUnknownSignalFrameAnalysis_B.wwc_c[999999].re = 1.0;
    CUnknownSignalFrameAnalysis_B.wwc_c[999999].im = 0.0;
    for (k = 0; k < 999999; k++) {
        b_y = ((k + 1) * 2) - 1;
        if ((2000000 - rt) <= b_y) {
            rt = (b_y + rt) - 2000000;
        } else {
            rt += b_y;
        }

        nt_im = (3.1415926535897931 * (static_cast<real_T>(rt))) / 1.0E+6;
        if (nt_im == 0.0) {
            CUnknownSignalFrameAnalysis_B.wwc_c[999998 - k].re = 1.0;
            nt_im = 0.0;
        } else {
            CUnknownSignalFrameAnalysis_B.wwc_c[999998 - k].re = std::cos(nt_im);
            nt_im = std::sin(nt_im);
        }

        CUnknownSignalFrameAnalysis_B.wwc_c[999998 - k].im = -nt_im;
    }

    for (rt = 999998; rt >= 0; rt--) {
        CUnknownSignalFrameAnalysis_B.wwc_c[rt + 1000000] =
            CUnknownSignalFrameAnalysis_B.wwc_c[999998 - rt];
    }

    FFTImplementationCallb_SDqzgJ_b(x, y, CUnknownSignalFrameAnalysis_B.wwc_c,
        CUnknownSignalFrameAnalysis_B.costab_k,
        CUnknownSignalFrameAnalysis_B.sintab_c,
        CUnknownSignalFrameAnalysis_B.costab_k,
        CUnknownSignalFrameAnalysis_B.sintabinv_b);
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::CUnknownSignalFra_sort_QDVQmau8(real_T x
    [10000])
{
    real_T x4[4];
    real_T tmp;
    real_T tmp_0;
    int32_T i;
    int32_T i2;
    int32_T i3;
    int32_T i4;
    int32_T ib;
    int16_T idx4[4];
    int8_T perm[4];
    x4[0] = 0.0;
    idx4[0] = 0;
    x4[1] = 0.0;
    idx4[1] = 0;
    x4[2] = 0.0;
    idx4[2] = 0;
    x4[3] = 0.0;
    idx4[3] = 0;
    ib = 0;
    for (i = 0; i < 10000; i++) {
        CUnknownSignalFrameAnalysis_B.idx_d[i] = 0;
        ib++;
        idx4[ib - 1] = static_cast<int16_T>(i + 1);
        x4[ib - 1] = x[i];
        if (ib == 4) {
            if (x4[0] >= x4[1]) {
                ib = 1;
                i2 = 2;
            } else {
                ib = 2;
                i2 = 1;
            }

            if (x4[2] >= x4[3]) {
                i3 = 3;
                i4 = 4;
            } else {
                i3 = 4;
                i4 = 3;
            }

            tmp = x4[ib - 1];
            tmp_0 = x4[i3 - 1];
            if (tmp >= tmp_0) {
                tmp = x4[i2 - 1];
                if (tmp >= tmp_0) {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i2);
                    perm[2] = static_cast<int8_T>(i3);
                    perm[3] = static_cast<int8_T>(i4);
                } else if (tmp >= x4[i4 - 1]) {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i3);
                    perm[2] = static_cast<int8_T>(i2);
                    perm[3] = static_cast<int8_T>(i4);
                } else {
                    perm[0] = static_cast<int8_T>(ib);
                    perm[1] = static_cast<int8_T>(i3);
                    perm[2] = static_cast<int8_T>(i4);
                    perm[3] = static_cast<int8_T>(i2);
                }
            } else {
                tmp_0 = x4[i4 - 1];
                if (tmp >= tmp_0) {
                    if (x4[i2 - 1] >= tmp_0) {
                        perm[0] = static_cast<int8_T>(i3);
                        perm[1] = static_cast<int8_T>(ib);
                        perm[2] = static_cast<int8_T>(i2);
                        perm[3] = static_cast<int8_T>(i4);
                    } else {
                        perm[0] = static_cast<int8_T>(i3);
                        perm[1] = static_cast<int8_T>(ib);
                        perm[2] = static_cast<int8_T>(i4);
                        perm[3] = static_cast<int8_T>(i2);
                    }
                } else {
                    perm[0] = static_cast<int8_T>(i3);
                    perm[1] = static_cast<int8_T>(i4);
                    perm[2] = static_cast<int8_T>(ib);
                    perm[3] = static_cast<int8_T>(i2);
                }
            }

            CUnknownSignalFrameAnalysis_B.idx_d[i - 3] = static_cast<int32_T>
                (idx4[perm[0] - 1]);
            CUnknownSignalFrameAnalysis_B.idx_d[i - 2] = static_cast<int32_T>
                (idx4[perm[1] - 1]);
            CUnknownSignalFrameAnalysis_B.idx_d[i - 1] = static_cast<int32_T>
                (idx4[perm[2] - 1]);
            CUnknownSignalFrameAnalysis_B.idx_d[i] = static_cast<int32_T>
                (idx4[perm[3] - 1]);
            x[i - 3] = x4[perm[0] - 1];
            x[i - 2] = x4[perm[1] - 1];
            x[i - 1] = x4[perm[2] - 1];
            x[i] = x4[perm[3] - 1];
            ib = 0;
        }
    }

    if (ib > 0) {
        perm[1] = 0;
        perm[2] = 0;
        perm[3] = 0;
        if (ib == 1) {
            perm[0] = 1;
        } else if (ib == 2) {
            if (x4[0] >= x4[1]) {
                perm[0] = 1;
                perm[1] = 2;
            } else {
                perm[0] = 2;
                perm[1] = 1;
            }
        } else if (x4[0] >= x4[1]) {
            if (x4[1] >= x4[2]) {
                perm[0] = 1;
                perm[1] = 2;
                perm[2] = 3;
            } else if (x4[0] >= x4[2]) {
                perm[0] = 1;
                perm[1] = 3;
                perm[2] = 2;
            } else {
                perm[0] = 3;
                perm[1] = 1;
                perm[2] = 2;
            }
        } else if (x4[0] >= x4[2]) {
            perm[0] = 2;
            perm[1] = 1;
            perm[2] = 3;
        } else if (x4[1] >= x4[2]) {
            perm[0] = 2;
            perm[1] = 3;
            perm[2] = 1;
        } else {
            perm[0] = 3;
            perm[1] = 2;
            perm[2] = 1;
        }

        for (i = 0; i < ib; i++) {
            i2 = (static_cast<int32_T>(perm[i])) - 1;
            i3 = (i - ib) + 10000;
            CUnknownSignalFrameAnalysis_B.idx_d[i3] = static_cast<int32_T>
                (idx4[i2]);
            x[i3] = x4[i2];
        }
    }

    for (i = 0; i < 39; i++) {
        merge_pow2_block_bfyXkynG(CUnknownSignalFrameAnalysis_B.idx_d, x, i *
            256);
    }

    (void)std::memset(&CUnknownSignalFrameAnalysis_B.iwork[0], 0, 10000U *
                      (sizeof(int32_T)));
    (void)std::memset(&CUnknownSignalFrameAnalysis_B.xwork[0], 0, 10000U *
                      (sizeof(real_T)));
    merge_block_xme848dX(CUnknownSignalFrameAnalysis_B.idx_d, x, 9984, 16, 2,
                         CUnknownSignalFrameAnalysis_B.iwork,
                         CUnknownSignalFrameAnalysis_B.xwork);
    merge_block_xme848dX(CUnknownSignalFrameAnalysis_B.idx_d, x, 0, 10000, 8,
                         CUnknownSignalFrameAnalysis_B.iwork,
                         CUnknownSignalFrameAnalysis_B.xwork);
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
real_T CUnknownSignalFrameAnalysisAlg::CUnknownSignalFrameAnal_maximum(const
    real_T x_data[], const int32_T x_size[2])
{
    real_T ex;
    real_T tmp;
    int32_T k;
    if (x_size[1] <= 2) {
        if (x_size[1] == 1) {
            ex = x_data[0];
        } else {
            ex = x_data[0];
            tmp = x_data[x_size[1] - 1];
            if (ex < tmp) {
                ex = tmp;
            }
        }
    } else {
        ex = x_data[0];
        for (k = 1; k < x_size[1]; k++) {
            tmp = x_data[k];
            if (ex < tmp) {
                ex = tmp;
            }
        }
    }

    return ex;
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
void CUnknownSignalFrameAnalysisAlg::CUnknownSignalFrameAnalysis_xor(const
    real_T s_data[], const int32_T *s_size, const real_T t_data[], boolean_T
    y_data[], int32_T *y_size)
{
    int32_T i;
    int32_T loop_ub;
    *y_size = *s_size;
    loop_ub = *s_size;
    for (i = 0; i < loop_ub; i++) {
        y_data[i] = ((s_data[i] != 0.0) != (t_data[i] != 0.0));
    }
}

// Function for MATLAB Function: '<Root>/Embedded MATLAB Function'
int32_T CUnknownSignalFrameAnalysisAlg::CUnknownS_combineVectorElements(const
    boolean_T x_data[], const int32_T x_size[2])
{
    int32_T k;
    int32_T y;
    if (x_size[1] == 0) {
        y = 0;
    } else {
        y = x_data[0] ? (static_cast<int32_T>(1)) : (static_cast<int32_T>(0));
        for (k = 2; k <= x_size[1]; k++) {
            y += x_data[k - 1] ? (static_cast<int32_T>(1)) :
                (static_cast<int32_T>(0));
        }
    }

    return y;
}

// Model step function
void CUnknownSignalFrameAnalysisAlg::step()
{
    real_T Filtmin_dis_data[399];
    real_T Hismin_dis_data[399];
    real_T ex_frame_length_data[399];
    real_T min_dis2_data[399];
    real_T min_dis[100];
    real_T one_num[50];
    real_T sync_index[50];
    real_T rtb_sync_length[20];
    real_T rtb_sync_position[20];
    real_T index_ACF[10];
    real_T index_ACF_0[10];
    real_T tmp[10];
    real_T Count;
    real_T g;
    real_T h_tmp;
    real_T threshold;
    int32_T Filtmin_dis_size[2];
    int32_T ex_frame_length_size[2];
    int32_T s_size[2];
    int32_T d_i;
    int32_T data_size;
    int32_T f_i;
    int32_T g_i;
    int32_T i;
    int32_T loop_ub_tmp;
    int32_T min_dis2_size_idx_1;
    int32_T trueCount;
    int16_T t;
    boolean_T s_data[399];
    boolean_T find_sync_idx_high[50];
    boolean_T find_sync_idx_low[50];
    boolean_T exitg1;
    boolean_T find_sync_idx_high_0;
    boolean_T find_sync_idx_low_0;

    // MATLAB Function: '<Root>/Embedded MATLAB Function' incorporates:
    //   Inport: '<Root>/InputNum'
    //   Inport: '<Root>/data'

    //  기존코드
    //  N = length(data);
    //  ACF = int32(zeros(1, N));
    //  for m = 1 : N
    //        ACF(m) = sum(data(1:N - m + 1) .* data(m:N));
    //  end
    // MATLAB Function 'Embedded MATLAB Function': '<S1>:1'
    //  new version
    //  260427 기존 for문 방식에서 fft기반으로 변경
    //  실행시간이 O(N^2)에서 O(NlogN)으로 변경
    // '<S1>:1:15'
    for (i = 0; i < 1000000; i++) {
        CUnknownSignalFrameAnalysis_B.data[i] = static_cast<real_T>
            (CUnknownSignalFrameAnalysis_U.data[i]);
    }

    // '<S1>:1:17'
    // '<S1>:1:18'
    // '<S1>:1:19'
    //
    // '<S1>:1:24'
    // '<S1>:1:25'
    // '<S1>:1:26'
    CUnknownSignalFram_fft_doDNKUuN(CUnknownSignalFrameAnalysis_B.data,
        CUnknownSignalFrameAnalysis_B.dcv4);
    abs_zYfRdslo(CUnknownSignalFrameAnalysis_B.dcv4,
                 CUnknownSignalFrameAnalysis_B.dv);
    power_Radnkk02(CUnknownSignalFrameAnalysis_B.dv,
                   CUnknownSignalFrameAnalysis_B.dv1);
    CUnknownSignalFra_ifft_sYERikYT(CUnknownSignalFrameAnalysis_B.dv1,
        CUnknownSignalFrameAnalysis_B.dcv4);
    for (i = 0; i < 1000000; i++) {
        CUnknownSignalFrameAnalysis_B.data_data[i] =
            CUnknownSignalFrameAnalysis_B.dcv4[i].re;
    }

    maximum_TLKWyfsW(CUnknownSignalFrameAnalysis_B.data_data,
                     CUnknownSignalFrameAnalysis_B.ex,
                     CUnknownSignalFrameAnalysis_B.idx);

    // '<S1>:1:27'
    // '<S1>:1:28'
    // '<S1>:1:32'
    (void)std::memcpy(&CUnknownSignalFrameAnalysis_B.u[0],
                      &CUnknownSignalFrameAnalysis_B.ex[0], 10000U * (sizeof
                       (real_T)));
    CUnknownSignalFra_sort_QDVQmau8(CUnknownSignalFrameAnalysis_B.u);
    threshold = CUnknownSignalFrameAnalysis_B.u[9];

    // threshold%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%
    // 130811 추가수정
    trueCount = 0;
    for (d_i = 0; d_i < 10000; d_i++) {
        if (CUnknownSignalFrameAnalysis_B.ex[d_i] >= threshold) {
            // '<S1>:1:37'
            CUnknownSignalFrameAnalysis_B.t_data[trueCount] =
                static_cast<int16_T>(d_i + 1);
            trueCount++;
        }
    }

    // '<S1>:1:41'
    for (i = 0; i < 10; i++) {
        t = CUnknownSignalFrameAnalysis_B.t_data[i];
        index_ACF[i] = (((static_cast<real_T>(t)) - 1.0) * 100.0) + (
            static_cast<real_T>(CUnknownSignalFrameAnalysis_B.idx[t - 1]));
    }

    // '<S1>:1:42'
    // '<S1>:1:44'
    for (trueCount = 0; trueCount < 10; trueCount++) {
        // '<S1>:1:44'
        // '<S1>:1:45'
        threshold = index_ACF[trueCount];
        for (i = 0; i < 10; i++) {
            index_ACF_0[i] = index_ACF[i] - threshold;
        }

        abs_9vazeA6Z(index_ACF_0, tmp);
        for (i = 0; i < 10; i++) {
            min_dis[trueCount + (10 * i)] = tmp[i];
        }
    }

    // '<S1>:1:48'
    // '<S1>:1:50'
    Count = 1.0;

    // '<S1>:1:51'
    sort_fLCQYkgW(min_dis);

    // '<S1>:1:52'
    for (trueCount = 0; trueCount < 99; trueCount++) {
        // '<S1>:1:52'
        if (min_dis[trueCount + 1] != min_dis[trueCount]) {
            // '<S1>:1:53'
            // '<S1>:1:54'
            Count++;
        }
    }

    // '<S1>:1:60'
    threshold = 1.0;

    // '<S1>:1:61'
    // '<S1>:1:62'
    if (0 <= ((static_cast<int32_T>(Count)) - 1)) {
        (void)std::memset(&Filtmin_dis_data[0], 0, (static_cast<uint32_T>(
                            static_cast<int32_T>(((static_cast<int32_T>(Count))
                              - 1) + 1))) * (sizeof(real_T)));
    }

    if (0 <= ((static_cast<int32_T>(Count)) - 1)) {
        (void)std::memset(&Hismin_dis_data[0], 0, (static_cast<uint32_T>(
                            static_cast<int32_T>(((static_cast<int32_T>(Count))
                              - 1) + 1))) * (sizeof(real_T)));
    }

    //  Hismin_dis=[];
    // '<S1>:1:64'
    Count = 1.0;

    // '<S1>:1:65'
    for (trueCount = 0; trueCount < 99; trueCount++) {
        // '<S1>:1:65'
        if (min_dis[trueCount + 1] == min_dis[trueCount]) {
            // '<S1>:1:66'
            // '<S1>:1:67'
            threshold++;

            // '<S1>:1:68'
            Filtmin_dis_data[(static_cast<int32_T>(Count)) - 1] =
                min_dis[trueCount + 1];

            // '<S1>:1:69'
            Hismin_dis_data[(static_cast<int32_T>(Count)) - 1] = threshold;
        } else {
            // '<S1>:1:71'
            Count++;

            // '<S1>:1:72'
            threshold = 1.0;

            // '<S1>:1:73'
            Filtmin_dis_data[(static_cast<int32_T>(Count)) - 1] =
                min_dis[trueCount + 1];

            // '<S1>:1:74'
            Hismin_dis_data[(static_cast<int32_T>(Count)) - 1] = 1.0;
        }
    }

    if (2.0 > Count) {
        trueCount = 0;
        d_i = 0;
    } else {
        trueCount = 1;
        d_i = static_cast<int32_T>(Count);
    }

    // '<S1>:1:80'
    d_i -= trueCount;
    for (i = 0; i < d_i; i++) {
        Filtmin_dis_data[i] = Filtmin_dis_data[trueCount + i];
    }

    if (2.0 > Count) {
        trueCount = 0;
        d_i = 0;
    } else {
        trueCount = 1;
        d_i = static_cast<int32_T>(Count);
    }

    // '<S1>:1:81'
    d_i -= trueCount;
    for (i = 0; i < d_i; i++) {
        Hismin_dis_data[i] = Hismin_dis_data[trueCount + i];
    }

    trueCount = 0;
    for (f_i = 0; f_i < d_i; f_i++) {
        if (Hismin_dis_data[f_i] >= 3.0) {
            // '<S1>:1:82'
            trueCount++;
        }
    }

    min_dis2_size_idx_1 = trueCount;
    f_i = 0;
    for (g_i = 0; g_i < d_i; g_i++) {
        if (Hismin_dis_data[g_i] >= 3.0) {
            // '<S1>:1:82'
            min_dis2_data[f_i] = Filtmin_dis_data[g_i];
            f_i++;
        }
    }

    //  figure(6); stem(min_dis2);%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%
    //  기존코드
    //  %y1=zeros(1,length(min_dis2));
    //  y1=(zeros(1,peak_num*2));
    //
    //  for k=1:length(min_dis2)
    //      x=min_dis2(k)*[1:length(min_dis2)];
    //      for i=1:length(min_dis2)
    //          y=length(find(min_dis2==x(i)));
    //          y1(k)=y1(k)+y;
    //      end
    //  end
    //  new version
    //  260427 fft방식으로 변경해서 min_dis2가 empty일 수도 있어서 방어코드 추가 
    //  방어 코드 (중요)
    if (trueCount == 0) {
        // Outport: '<Root>/Out1'
        // '<S1>:1:101'
        CUnknownSignalFrameAnalysis_Y.Out1 = 0.0;

        // '<S1>:1:102'
        rtb_sync_length[0] = 0.0;

        // '<S1>:1:103'
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[0] = 1;
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[0] = 1;
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[1] = 1;
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[1] = 1;
        rtb_sync_position[0] = 0.0;

        // '<S1>:1:104'
        trueCount = 0;
    } else {
        //  y1 크기 동적 할당 (중요)
        // '<S1>:1:109'
        Filtmin_dis_size[0] = 1;
        Filtmin_dis_size[1] = trueCount;
        loop_ub_tmp = trueCount - 1;
        if (0 <= (trueCount - 1)) {
            (void)std::memset(&Filtmin_dis_data[0], 0, (static_cast<uint32_T>(
                                static_cast<int32_T>((trueCount - 1) + 1))) *
                              (sizeof(real_T)));
        }

        // '<S1>:1:111'
        for (d_i = 0; d_i < trueCount; d_i++) {
            // '<S1>:1:111'
            // '<S1>:1:112'
            threshold = min_dis2_data[d_i];
            for (i = 0; i <= loop_ub_tmp; i++) {
                Hismin_dis_data[i] = ((static_cast<real_T>(i)) + 1.0) *
                    threshold;
            }

            // '<S1>:1:114'
            for (f_i = 0; f_i < trueCount; f_i++) {
                // '<S1>:1:114'
                //  find 대신 sum 사용 (성능 개선)
                // '<S1>:1:116'
                // '<S1>:1:117'
                threshold = Hismin_dis_data[f_i];
                s_size[0] = 1;
                s_size[1] = trueCount;
                for (i = 0; i < trueCount; i++) {
                    s_data[i] = (min_dis2_data[i] == threshold);
                }

                Filtmin_dis_data[d_i] += static_cast<real_T>
                    (CUnknownS_combineVectorElements(s_data, s_size));
            }
        }

        //  또 하나의 방어 (이론상 거의 없지만 안전하게)
        //
        // '<S1>:1:131'
        Count = CUnknownSignalFrameAnal_maximum(Filtmin_dis_data,
            Filtmin_dis_size);
        d_i = trueCount - 1;
        for (i = 0; i <= d_i; i++) {
            s_data[i] = (Filtmin_dis_data[i] == Count);
        }

        d_i = trueCount - 1;
        trueCount = 0;
        for (f_i = 0; f_i <= d_i; f_i++) {
            if (s_data[f_i]) {
                trueCount++;
            }
        }

        ex_frame_length_size[0] = 1;
        ex_frame_length_size[1] = trueCount;
        f_i = 0;
        for (g_i = 0; g_i <= d_i; g_i++) {
            if (s_data[g_i]) {
                // '<S1>:1:131'
                ex_frame_length_data[f_i] = min_dis2_data[g_i];
                f_i++;
            }
        }

        //  ex_frame_length 방어
        if (trueCount == 0) {
            // Outport: '<Root>/Out1'
            // '<S1>:1:135'
            CUnknownSignalFrameAnalysis_Y.Out1 = 0.0;

            // '<S1>:1:136'
            rtb_sync_length[0] = 0.0;

            // '<S1>:1:137'
            CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[0] = 1;
            CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[0] = 1;
            CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[1] = 1;
            CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[1] = 1;
            rtb_sync_position[0] = 0.0;

            // '<S1>:1:138'
            trueCount = 0;
        } else {
            // '<S1>:1:142'
            threshold = CUnknownSignalFrameAnal_maximum(ex_frame_length_data,
                ex_frame_length_size);

            // Outport: '<Root>/Out1'
            // '<S1>:1:145'
            CUnknownSignalFrameAnalysis_Y.Out1 = threshold;

            // y1은 mindis2의 일치 정도를 나타내는 수치
            // %%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%pattern search 
            // '<S1>:1:152'
            if ((threshold > 100.0) || (Count > ((static_cast<real_T>
                    (min_dis2_size_idx_1)) / 3.0))) {
                // '<S1>:1:160'
                // '<S1>:1:161'
                for (i = 0; i < 1000000; i++) {
                    CUnknownSignalFrameAnalysis_B.data[i] =
                        (CUnknownSignalFrameAnalysis_B.data[i] + 1.0) / 2.0;
                }

                //      valid_len = min(length(NRZ_data), InputNum);
                //      frame_depth = floor(valid_len / frame_length);
                //    frame_length == 0 이면 바로 죽기 때문에 예외처리 추가
                if (threshold <= 0.0) {
                    // '<S1>:1:167'
                    // '<S1>:1:168'
                    Count = 0.0;
                } else {
                    // '<S1>:1:170'
                    // '<S1>:1:171'
                    Count = std::floor(std::fmin(1.0E+6,
                                        CUnknownSignalFrameAnalysis_U.InputNum) /
                                       threshold);
                }

                if (Count > 200.0) {
                    // '<S1>:1:177'
                    Count = 200.0;
                } else {
                    // '<S1>:1:174'
                    // '<S1>:1:175'
                }

                // '<S1>:1:180'
                loop_ub_tmp = static_cast<int32_T>(threshold);
                if (0 <= ((static_cast<int32_T>(threshold)) - 1)) {
                    (void)std::memset
                        (&CUnknownSignalFrameAnalysis_B.xor_frame_data[0], 0, (
                          static_cast<uint32_T>(static_cast<int32_T>(threshold)))
                         * (sizeof(real_T)));
                }

                // '<S1>:1:182'
                for (trueCount = 0; trueCount < (static_cast<int32_T>(
                        static_cast<real_T>(Count - 1.0))); trueCount++) {
                    // '<S1>:1:182'
                    g = ((((static_cast<real_T>(trueCount)) + 1.0) - 1.0) *
                         threshold) + 1.0;
                    h_tmp = ((static_cast<real_T>(trueCount)) + 1.0) * threshold;
                    if (g > h_tmp) {
                        d_i = 0;
                        f_i = 0;
                    } else {
                        d_i = (static_cast<int32_T>(g)) - 1;
                        f_i = static_cast<int32_T>(h_tmp);
                    }

                    g = (((static_cast<real_T>(trueCount)) + 1.0) + 1.0) *
                        threshold;
                    if ((h_tmp + 1.0) > g) {
                        g_i = 0;
                        min_dis2_size_idx_1 = 0;
                    } else {
                        g_i = (static_cast<int32_T>(static_cast<real_T>(h_tmp +
                                 1.0))) - 1;
                        min_dis2_size_idx_1 = static_cast<int32_T>(g);
                    }

                    // '<S1>:1:183'
                    // '<S1>:1:184'
                    f_i -= d_i;
                    data_size = f_i;
                    for (i = 0; i < f_i; i++) {
                        CUnknownSignalFrameAnalysis_B.data_data[i] =
                            CUnknownSignalFrameAnalysis_B.data[d_i + i];
                    }

                    f_i = min_dis2_size_idx_1 - g_i;
                    for (i = 0; i < f_i; i++) {
                        CUnknownSignalFrameAnalysis_B.data_data_g[i] =
                            CUnknownSignalFrameAnalysis_B.data[g_i + i];
                    }

                    CUnknownSignalFrameAnalysis_xor
                        (CUnknownSignalFrameAnalysis_B.data_data, &data_size,
                         CUnknownSignalFrameAnalysis_B.data_data_g,
                         CUnknownSignalFrameAnalysis_B.tmp_data, &i);
                    for (i = 0; i < loop_ub_tmp; i++) {
                        CUnknownSignalFrameAnalysis_B.xor_frame_data[i] +=
                            static_cast<real_T>
                            (CUnknownSignalFrameAnalysis_B.tmp_data[i] ? 1.0 :
                             0.0);
                    }

                    // %%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%배열 크기 미스매치 오류로 수정         
                }

                // '<S1>:1:187'
                //  figure(3);plot(xor_frame)
                // '<S1>:1:191'
                if (0 <= ((static_cast<int32_T>(threshold)) - 1)) {
                    (void)std::memset
                        (&CUnknownSignalFrameAnalysis_B.pattern_position_data[0],
                         0, (static_cast<uint32_T>(static_cast<int32_T>
                           (threshold))) * (sizeof(int8_T)));
                }

                // '<S1>:1:192'
                for (i = 0; i < loop_ub_tmp; i++) {
                    CUnknownSignalFrameAnalysis_B.pattern_position_data[i] =
                        static_cast<int8_T>
                        (((CUnknownSignalFrameAnalysis_B.xor_frame_data[i] /
                           Count) <= 0.1) ? (static_cast<int32_T>(1)) : (
                          static_cast<int32_T>(0)));
                }

                // '<S1>:1:193'
                threshold = 0.0;

                // '<S1>:1:194'
                Count = 1.0;

                // '<S1>:1:195'
                // '<S1>:1:196'
                (void)std::memset(&one_num[0], 0, 50U * (sizeof(real_T)));
                (void)std::memset(&sync_index[0], 0, 50U * (sizeof(real_T)));

                // '<S1>:1:198'
                trueCount = 0;
                exitg1 = false;
                while ((!exitg1) && (trueCount <= (loop_ub_tmp - 1))) {
                    // '<S1>:1:198'
                    if (CUnknownSignalFrameAnalysis_B.pattern_position_data[trueCount]
                        == 1) {
                        // '<S1>:1:199'
                        // '<S1>:1:200'
                        threshold++;

                        // '<S1>:1:201'
                        one_num[(static_cast<int32_T>(Count)) - 1] = threshold;

                        // '<S1>:1:202'
                        sync_index[(static_cast<int32_T>(Count)) - 1] = (
                            static_cast<real_T>(trueCount)) + 1.0;
                    } else if
                            ((CUnknownSignalFrameAnalysis_B.pattern_position_data
                              [trueCount] == 0) && (threshold != 0.0)) {
                        // '<S1>:1:203'
                        // '<S1>:1:204'
                        threshold = 0.0;

                        // '<S1>:1:205'
                        Count++;
                    } else {
                        // '<S1>:1:207'
                        threshold = 0.0;
                    }

                    if (Count == 50.0) {
                        // '<S1>:1:210'
                        exitg1 = true;
                    } else {
                        trueCount++;
                    }
                }

                // '<S1>:1:215'
                // '<S1>:1:216'
                // '<S1>:1:217'
                trueCount = 0;
                for (i = 0; i < 50; i++) {
                    threshold = one_num[i];
                    find_sync_idx_low_0 = (threshold >= 16.0);
                    find_sync_idx_high_0 = (threshold <= 100.0);
                    if (find_sync_idx_low_0 && find_sync_idx_high_0) {
                        // '<S1>:1:218'
                        trueCount++;
                    }

                    find_sync_idx_low[i] = find_sync_idx_low_0;
                    find_sync_idx_high[i] = find_sync_idx_high_0;
                    sync_index[i] = (sync_index[i] - threshold) + 1.0;
                }

                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[0] = trueCount;
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[1] = 1;
                trueCount = 0;
                for (d_i = 0; d_i < 50; d_i++) {
                    if ((find_sync_idx_low[d_i]) && (find_sync_idx_high[d_i])) {
                        // '<S1>:1:218'
                        // '<S1>:1:220'
                        rtb_sync_position[trueCount] = sync_index[d_i];
                        trueCount++;
                    }
                }

                trueCount = 0;
                for (d_i = 0; d_i < 50; d_i++) {
                    if ((find_sync_idx_low[d_i]) && (find_sync_idx_high[d_i])) {
                        // '<S1>:1:218'
                        trueCount++;
                    }
                }

                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[0] = trueCount;
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[1] = 1;
                trueCount = 0;
                for (d_i = 0; d_i < 50; d_i++) {
                    if ((find_sync_idx_low[d_i]) && (find_sync_idx_high[d_i])) {
                        // '<S1>:1:218'
                        // '<S1>:1:221'
                        rtb_sync_length[trueCount] = one_num[d_i];
                        trueCount++;
                    }
                }

                // '<S1>:1:222'
                trueCount = 1;

                // %%%%%%%%%%%%%%%%%%%%%%%%%%%%Unknown Signal
            } else {
                // Outport: '<Root>/Out1'
                // '<S1>:1:224'
                CUnknownSignalFrameAnalysis_Y.Out1 = 0.0;

                // '<S1>:1:225'
                rtb_sync_length[0] = 0.0;

                // '<S1>:1:226'
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[0] = 1;
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[0] = 1;
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[1] = 1;
                CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[1] = 1;
                rtb_sync_position[0] = 0.0;

                // '<S1>:1:227'
                trueCount = 0;

                // %%%%%%%%%%%%%%%%%%%%%%%%%%%%No telemetry
            }
        }
    }

    // Outport: '<Root>/Out2'
    d_i = CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[0] *
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS3[1];
    if (0 <= (d_i - 1)) {
        (void)std::memcpy(&CUnknownSignalFrameAnalysis_Y.Out2[0],
                          &rtb_sync_length[0], (static_cast<uint32_T>(d_i)) *
                          (sizeof(real_T)));
    }

    // End of Outport: '<Root>/Out2'

    // Outport: '<Root>/Out3'
    d_i = CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[0] *
        CUnknownSignalFrameAnalysis_DW.SFunction_DIMS4[1];
    if (0 <= (d_i - 1)) {
        (void)std::memcpy(&CUnknownSignalFrameAnalysis_Y.Out3[0],
                          &rtb_sync_position[0], (static_cast<uint32_T>(d_i)) *
                          (sizeof(real_T)));
    }

    // End of Outport: '<Root>/Out3'

    // Outport: '<Root>/Out4' incorporates:
    //   MATLAB Function: '<Root>/Embedded MATLAB Function'

    CUnknownSignalFrameAnalysis_Y.Out4 = static_cast<real_T>(trueCount);
}

// Model initialize function
void CUnknownSignalFrameAnalysisAlg::initialize()
{
    // (no initialization code required)
}

// Constructor
CUnknownSignalFrameAnalysisAlg::CUnknownSignalFrameAnalysisAlg() :
    CUnknownSignalFrameAnalysis_U(),
    CUnknownSignalFrameAnalysis_Y(),
    CUnknownSignalFrameAnalysis_B(),
    CUnknownSignalFrameAnalysis_DW(),
    CUnknownSignalFrameAnalysis_M()
{
    // Currently there is no constructor body generated.
}

// Destructor
CUnknownSignalFrameAnalysisAlg::~CUnknownSignalFrameAnalysisAlg()
{
    // Currently there is no destructor body generated.
}

// Real-Time Model get method
RT_MODEL_CUnknownSignalFrameAna * CUnknownSignalFrameAnalysisAlg::getRTM()
{
    return (&CUnknownSignalFrameAnalysis_M);
}

//
// File trailer for generated code.
//
// [EOF]
//
