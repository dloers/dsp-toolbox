#include <stdlib.h>
#include <math.h>

#include "dsp-toolbox/common.h"
#include "dsp-toolbox/WaveFormGenerationFloat.h"
#include "dsp-toolbox/ComplexNumbersFloat.h"


static const float kPi = 3.14159f;

dsptlbx_err_e dsptlbx_gen_sine_wave_f(void* pBuffer, const size_t size, const size_t freq, const size_t sampleRate)
{
    if (pBuffer == NULL) return DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;
    if (size == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_BUFFER_SIZE;
    if (freq == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_FREQ;
    if (sampleRate == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_SAMPLE_RATE;
    
    float delta = 2 * kPi * freq / sampleRate;

    dsptlbx_cmplx_num_f_t z1 = {1.0f, 0.0f};
    dsptlbx_cmplx_num_f_t z2 = {cosf(delta), sinf(delta)};

    size_t indexIncrement = sizeof(float);

    for (size_t i = 0; i < size; i++)
    {
        *(float*)pBuffer = z1.im;

        z1 = dsptlbx_cmplx_num_multiply_f(&z1, &z2);

        pBuffer += indexIncrement;
    }

    return DSPTLBX_ERR_SUCCES;
}

dsptlbx_err_e dsptlbx_gen_sine_wave_w_scaler_f(void* pBuffer, const size_t size, const size_t freq, const size_t sampleRate, const float scaler)
{
    if (pBuffer == NULL) return DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;
    if (size == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_BUFFER_SIZE;
    if (freq == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_FREQ;
    if (sampleRate == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_SAMPLE_RATE;

    float delta = 2 * kPi * freq / sampleRate;

    dsptlbx_cmplx_num_f_t z1 = {1.0f, 0.0f};
    dsptlbx_cmplx_num_f_t z2 = {cosf(delta), sinf(delta)};

    size_t indexIncrement = sizeof(float);

    for (size_t i = 0; i < size; i++)
    {
        *(float*)pBuffer = z1.im * scaler;

        z1 = dsptlbx_cmplx_num_multiply_f(&z1, &z2);

        pBuffer += indexIncrement;
    }

    return DSPTLBX_ERR_SUCCES;
}
