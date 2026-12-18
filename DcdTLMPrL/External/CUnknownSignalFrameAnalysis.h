//
// File: CUnknownSignalFrameAnalysis.h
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
#ifndef RTW_HEADER_CUnknownSignalFrameAnalysis_h_
#define RTW_HEADER_CUnknownSignalFrameAnalysis_h_
#include "rtwtypes.h"
#include <cmath>
#include <cstring>
#include "rtwtypes.h"

// Model Code Variants

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

// Forward declaration for rtModel
typedef struct tag_RTM_CUnknownSignalFrameAnal RT_MODEL_CUnknownSignalFrameAna;

#ifndef struct_emxArray_real_T_20x1_CUnknownSi
#define struct_emxArray_real_T_20x1_CUnknownSi

struct emxArray_real_T_20x1_CUnknownSi
{
    real_T data[20];
    int32_T size[2];
};

#endif                                // struct_emxArray_real_T_20x1_CUnknownSi

// Block signals (default storage)
struct B_CUnknownSignalFrameAnalysis {
    creal_T fv[2097152];
    creal_T dcv[2097152];
    creal_T dcv1[2097152];
    creal_T fv_m[2097152];
    creal_T dcv2[2097152];
    creal_T dcv3[2097152];
    creal_T dcv4[2000000];
    creal_T wwc[1999999];
    creal_T wwc_c[1999999];
    real_T costab[2097153];
    real_T sintab[2097153];
    real_T sintabinv[2097153];
    real_T costab_k[2097153];
    real_T sintab_c[2097153];
    real_T sintabinv_b[2097153];
    real_T a__1[2000001];
    real_T costable[2000001];
    real_T sintable[2000001];
    real_T a__1_p[2000001];
    real_T costable_c[2000001];
    real_T sintable_f[2000001];
    creal_T ytmp[1000000];
    creal_T reconVar1[1000000];
    creal_T reconVar2[1000000];
    creal_T ytmp_g[1000000];
    creal_T reconVar1_g[1000000];
    creal_T reconVar2_m[1000000];
    real_T dv[2000000];
    real_T dv1[2000000];
    real_T costab1q[1048577];
    real_T hcostab[1048576];
    real_T hsintab[1048576];
    real_T hcostabinv[1048576];
    real_T hsintabinv[1048576];
    real_T hcostab_n[1048576];
    real_T hsintab_p[1048576];
    real_T hcostabinv_l[1048576];
    real_T hsintabinv_j[1048576];
    real_T costab1q_d[1000001];
    real_T data[1000000];
    real_T data_data[1000000];
    real_T data_data_g[1000000];
    int32_T wrapIndex[1000000];
    int32_T wrapIndex_l[1000000];
    boolean_T tmp_data[1000000];
    real_T xor_frame_data[81919];
    int8_T pattern_position_data[81919];
    real_T ex[10000];
    real_T u[10000];
    real_T xwork[10000];
    int32_T idx[10000];
    int32_T idx_d[10000];
    int32_T iwork[10000];
    int16_T t_data[10000];
};

// Block states (default storage) for system '<Root>'
struct DW_CUnknownSignalFrameAnalysis {
    int32_T SFunction_DIMS3[2];        // '<Root>/Embedded MATLAB Function'
    int32_T SFunction_DIMS4[2];        // '<Root>/Embedded MATLAB Function'
};

// External inputs (root inport signals with default storage)
struct ExtU_CUnknownSignalFrameAnalysi {
    int8_T data[1000000];              // '<Root>/data'
    real_T InputNum;                   // '<Root>/InputNum'
};

// External outputs (root outports fed by signals with default storage)
struct ExtY_CUnknownSignalFrameAnalysi {
    real_T Out1;                       // '<Root>/Out1'
    real_T Out2[20];                   // '<Root>/Out2'
    real_T Out3[20];                   // '<Root>/Out3'
    real_T Out4;                       // '<Root>/Out4'
};

// External output sizes (for root outports fed by signals with variable sizes)
struct ExtYSize_CUnknownSignalFrameAna {
    int32_T SFunction_DIMS3[2];        // '<Root>/Out2'
    int32_T SFunction_DIMS4[2];        // '<Root>/Out3'
};

// Real-time Model Data Structure
struct tag_RTM_CUnknownSignalFrameAnal {
    const char_T * volatile errorStatus;
};

// Class declaration for model CUnknownSignalFrameAnalysis
class CUnknownSignalFrameAnalysisAlg {
    // public data and function members
  public:
    // External inputs
    ExtU_CUnknownSignalFrameAnalysi CUnknownSignalFrameAnalysis_U;

    // External outputs
    ExtY_CUnknownSignalFrameAnalysi CUnknownSignalFrameAnalysis_Y;

    // model initialize function
    void initialize();

    // model step function
    void step();

    // Constructor
    CUnknownSignalFrameAnalysisAlg();

    // Destructor
    ~CUnknownSignalFrameAnalysisAlg();

    // Real-Time Model get method
    RT_MODEL_CUnknownSignalFrameAna * getRTM();

    // private data and function members
  private:
    // Block signals
    B_CUnknownSignalFrameAnalysis CUnknownSignalFrameAnalysis_B;

    // Block states
    DW_CUnknownSignalFrameAnalysis CUnknownSignalFrameAnalysis_DW;

    // Real-Time Model
    RT_MODEL_CUnknownSignalFrameAna CUnknownSignalFrameAnalysis_M;

    // private member function(s) for subsystem '<Root>'
    void FFTImplementationCallb_Ktug1j_a(real_T costab[2097153], real_T sintab
        [2097153], real_T sintabinv[2097153]);
    void FFTImplementationCallb_hvSptr_n(real_T costab[2000001], real_T sintab
        [2000001], real_T sintabinv[2000001]);
    void FFTImplementationCallb_299tbE_h(const real_T x[1000000], creal_T y
        [2000000], const creal_T wwc[1999999], const real_T costab[2097153],
        const real_T sintab[2097153], const real_T costabinv[2097153], const
        real_T sintabinv[2097153]);
    void CUnknownSignalFram_fft_doDNKUuN(const real_T x[1000000], creal_T y
        [2000000]);
    void FFTImplementationCallb_SDqzgJ_b(const real_T x[2000000], creal_T y
        [2000000], const creal_T wwc[1999999], const real_T costab[2097153],
        const real_T sintab[2097153], const real_T costabinv[2097153], const
        real_T sintabinv[2097153]);
    void CUnknownSignalFra_ifft_sYERikYT(const real_T x[2000000], creal_T y
        [2000000]);
    void CUnknownSignalFra_sort_QDVQmau8(real_T x[10000]);
    real_T CUnknownSignalFrameAnal_maximum(const real_T x_data[], const int32_T
        x_size[2]);
    void CUnknownSignalFrameAnalysis_xor(const real_T s_data[], const int32_T
        *s_size, const real_T t_data[], boolean_T y_data[], int32_T *y_size);
    int32_T CUnknownS_combineVectorElements(const boolean_T x_data[], const
        int32_T x_size[2]);
};

//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'CUnknownSignalFrameAnalysis'
//  '<S1>'   : 'CUnknownSignalFrameAnalysis/Embedded MATLAB Function'

#endif                             // RTW_HEADER_CUnknownSignalFrameAnalysis_h_

//
// File trailer for generated code.
//
// [EOF]
//
