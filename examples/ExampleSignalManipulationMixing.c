#include <stdlib.h>
#include <stdio.h>

#include "dsp-toolbox/common.h"
#include "dsp-toolbox/WaveFormGenerationFloat.h"
#include "dsp-toolbox/SignalManipulationFloat.h"

static const size_t kBufferSize = 512;
static const size_t kWaveFreq1 = 440;
static const size_t kWaveFreq2 = 880;
static const size_t kSampleRate = 48000;
static const float kWaveGenScaler = 0.5f;

int main(void)
{
    FILE* pOutputFile;

    pOutputFile = fopen("ExampleSignalManipulationMixingOutput.csv", "w");

    if (pOutputFile == NULL)
    {
        printf("ERROR: Failed to open file");
        return -1;
    }

    float buffer1[kSampleRate];
    float buffer2[kSampleRate];
    float outputBuffer[kSampleRate];
    dsptlbx_err_e ret;

    ret = dsptlbx_gen_sine_wave_w_scaler_f(buffer1, kBufferSize, kWaveFreq1, kSampleRate, kWaveGenScaler);
    if (ret != DSPTLBX_ERR_SUCCES)
    {
        printf("ERROR: Failed to generate signal 1");
        return ret;
    }

    ret = dsptlbx_gen_sine_wave_w_scaler_f(buffer2, kBufferSize, kWaveFreq2, kSampleRate, kWaveGenScaler);
    if (ret != DSPTLBX_ERR_SUCCES)
    {
        printf("ERROR: Failed to generate signal 2");
        return ret;
    }

    ret = dsptlbx_man_mixing_f(buffer1, buffer2, outputBuffer, kBufferSize);
    if (ret != DSPTLBX_ERR_SUCCES)
    {
        printf("ERROR: Failed to mix signals");
        return ret;
    }

    fprintf(pOutputFile ,"Index, Signal1, Signal2, Output\n");

    for(size_t i = 0; i < kBufferSize; i++)
    {
        fprintf(pOutputFile, "%d,%f,%f,%f\n", i, buffer1[i], buffer2[i], outputBuffer[i]); 
    }

    return 0;
}