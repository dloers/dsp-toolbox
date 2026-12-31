#include <stdlib.h>
#include <stdio.h>

#include "dsp-toolbox/WaveFormGenerationFloat.h"

static const size_t kBufferSize = 512;
static const size_t kWaveFreq = 1000;
static const size_t kSampleRate = 48000;

int main(void)
{
    FILE* pOutputFile;

    pOutputFile = fopen("ExampleWaveFormGenOutput.csv", "w");

    if (pOutputFile == NULL)
    {
        printf("ERROR: Failed to open file");
        return -1;
    }

    float buffer[kBufferSize];

    dsptlbx_err_e ret; 
    ret = dsptlbx_gen_sine_wave_f(buffer, kBufferSize, kWaveFreq, kSampleRate);

    if (ret != DSPTLBX_ERR_SUCCES)
    {
        printf("ERROR: Failed to generate sine wave");
        return ret;
    }

    fprintf(pOutputFile, "Index,Output\n");

    for (size_t i = 0; i < kBufferSize; i++)
    {
        fprintf(pOutputFile, "%d,%f\n", i, buffer[i]);
    }

    fclose(pOutputFile);

    return 0;
}