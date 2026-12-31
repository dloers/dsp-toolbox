#ifndef _DSPTLBX_COMPLEX_NUMBERS_FLOAT_H_
#define _DSPTLBX_COMPLEX_NUMBERS_FLOAT_H_

#ifdef __cplusplus
extern "C"{
#endif

typedef struct {
    float re;
    float im;
} dsptlbx_cmplx_num_f_t;

dsptlbx_cmplx_num_f_t dsptlbx_cmplx_num_multiply_f(const dsptlbx_cmplx_num_f_t* z1, const dsptlbx_cmplx_num_f_t* z2);

#ifdef __cplusplus
}
#endif

#endif // _DSPTLBX_COMPLEX_NUMBERS_FLOAT_H_