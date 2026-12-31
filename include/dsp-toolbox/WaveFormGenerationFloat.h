#ifndef _DSPTLBX_WAVE_FORM_GENERATION_FLOAT_H_
#define _DSPTLBX_WAVE_FORM_GENERATION_FLOAT_H_

#include <stdlib.h>

#include "dsp-toolbox/common.h"

#ifdef __cplusplus
extern "C"{
#endif

dsptlbx_err_e dsptlbx_gen_sine_wave_f(void* pBuffer, const size_t size, const size_t freq, const size_t sampleRate);
dsptlbx_err_e dsptlbx_gen_sine_wave_w_scaler_f(void* pBuffer, const size_t size, const size_t freq, const size_t sampleRate, const float scaler);

#ifdef __cplusplus
}
#endif

#endif // _DSPTLBX_WAVE_FORM_GENERATION_FLOAT_H_