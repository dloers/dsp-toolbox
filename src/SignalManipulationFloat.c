#include <stdlib.h>

#include "dsp-toolbox/common.h"
#include "dsp-toolbox/SignalManipulationFloat.h"

dsptlbx_err_e dsptlbx_man_mixing_f(const void* pBuffer1, const void* pBuffer2, void* pOutput, const size_t size)
{
    if (pBuffer1 == NULL) return DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;
    if (pBuffer2 == NULL) return DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;
    if (pOutput == NULL) return DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;
    if (size == 0) return DSPTLBX_ERR_WAVE_GEN_INVALID_BUFFER_SIZE;

    size_t indexStride = sizeof(float);
    float sum = 0, sampleA = 0, SampleB = 0;

    for (size_t i = 0; i < size; i++)
    {
        sampleA = *(float*)pBuffer1;
        SampleB = *(float*)pBuffer2;

        sum = sampleA + SampleB;

        // Clamps the values down to a valid range
        if (sum > 1.0f)
        {
            sum = 1.0f;
        }
        else if (sum < -1.0f)
        {
            sum = -1.0f;
        }

        *(float*)pOutput = sum;

        // Advances the indices of the arrays
        pOutput += indexStride;
        pBuffer1 += indexStride;
        pBuffer2 += indexStride;
    }
    
    return DSPTLBX_ERR_SUCCES;
}