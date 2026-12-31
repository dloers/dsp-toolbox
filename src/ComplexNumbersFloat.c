#include <stdlib.h>

#include "dsp-toolbox/ComplexNumbersFloat.h"

dsptlbx_cmplx_num_f_t dsptlbx_cmplx_num_multiply_f(const dsptlbx_cmplx_num_f_t* z1, const dsptlbx_cmplx_num_f_t* z2)
{   
    dsptlbx_cmplx_num_f_t res = {0.0f, 0.0f};

    if (z1 == NULL || z2 == NULL) return res;

    res.re = (z1->re * z2->re) - (z1->im * z2->im);
    res.im = (z1->re * z2->im) + (z1->im * z2->re);
    
    return res;
}