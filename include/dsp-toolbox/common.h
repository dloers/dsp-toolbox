#ifndef _DSPTLBX_COMMON_H_
#define _DSPTLBX_COMMON_H_

#ifdef __cplusplus
extern "C"{
#endif

typedef enum {
    DSPTLBX_ERR_SUCCES = 0,
    DSPTLBX_ERR_FAILED = 1,
    DSPTLBX_ERR_WAVE_GEN_BUFFER_NULLPTR = 10,
    DSPTLBX_ERR_WAVE_GEN_INVALID_BUFFER_SIZE = 11,
    DSPTLBX_ERR_WAVE_GEN_INVALID_FREQ = 12,
    DSPTLBX_ERR_WAVE_GEN_INVALID_SAMPLE_RATE = 13,
} dsptlbx_err_e;

#ifdef __cplusplus
}
#endif

#endif // _DSPTLBX_COMMON_H_