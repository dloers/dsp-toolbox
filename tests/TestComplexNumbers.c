#include "unity.h"

#include "dsp-toolbox/common.h"
#include "dsp-toolbox/ComplexNumbersFloat.h"

#include <stdlib.h>

void setUp(void) {}

void tearDown(void) {}

void test_complex_numbers_nullptr_arg_should_return_error_code(void)
{
    dsptlbx_cmplx_num_f_t actual, expected;
    dsptlbx_cmplx_num_f_t z1 = {1.0f, 0.0f};

    actual = dsptlbx_cmplx_num_multiply_f(&z1, NULL);

    TEST_ASSERT_EQUAL_FLOAT(expected.im, actual.im);
    TEST_ASSERT_EQUAL_FLOAT(expected.re, actual.re);
}

void test_complex_numbers_valid_args_should_return_successfully(void)
{
    dsptlbx_cmplx_num_f_t actual, expected;
    dsptlbx_cmplx_num_f_t z1 = {1.0f, 0.0f};
    dsptlbx_cmplx_num_f_t z2 = {0.0f, 0.0f};

    actual = dsptlbx_cmplx_num_multiply_f(&z1, &z2);

    TEST_ASSERT_EQUAL_FLOAT(expected.im, actual.im);
    TEST_ASSERT_EQUAL_FLOAT(expected.re, actual.re);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_complex_numbers_nullptr_arg_should_return_error_code);
    RUN_TEST(test_complex_numbers_valid_args_should_return_successfully);

    return UNITY_END();
}