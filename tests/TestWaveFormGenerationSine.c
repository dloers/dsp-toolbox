#include "unity.h"

#include "dsp-toolbox/common.h"
#include "dsp-toolbox/WaveFormGenerationFloat.h"

#include <stdlib.h>
#include <string.h>

#define BUFFER_SIZE 128
#define SAMPLE_FREQUENCY 48000
#define WAVE_FREQUENCY 1000

float gBuffer[BUFFER_SIZE];

void setUp(void) 
{
    memset(gBuffer, 0, (BUFFER_SIZE * sizeof(float)));
}

void tearDown(void) {}

void test_sine_wave_nullptr_buffer_arg_should_return_error_code()
{
    dsptlbx_err_e actual, expected = DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR;

    actual =  dsptlbx_gen_sine_f(NULL, BUFFER_SIZE, SAMPLE_FREQUENCY, WAVE_FREQUENCY);

    TEST_ASSERT_EQUAL_INT(expected, actual);
}

void test_sine_wave_invalid_buffer_size_arg_should_return_error_code()
{
    dsptlbx_err_e actual, expected = DSPTLBX_ERR_WAVE_GEN_INVALID_BUFFER_SIZE;

    actual = dsptlbx_gen_sine_f(gBuffer, 0, SAMPLE_FREQUENCY, WAVE_FREQUENCY);

    TEST_ASSERT_EQUAL_INT(expected, actual);
}

void test_sine_wave_valid_args_should_return_successfully()
{
    dsptlbx_err_e actual, expected = DSPTLBX_ERR_SUCCES;

    actual = dsptlbx_gen_sine_f(gBuffer, BUFFER_SIZE, SAMPLE_FREQUENCY, WAVE_FREQUENCY);

    TEST_ASSERT_EQUAL_INT(expected, actual);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_sine_wave_nullptr_buffer_arg_should_return_error_code);
    RUN_TEST(test_sine_wave_invalid_buffer_size_arg_should_return_error_code);
    RUN_TEST(test_sine_wave_valid_args_should_return_successfully);

    return UNITY_END();
}