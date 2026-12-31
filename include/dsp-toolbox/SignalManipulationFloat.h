#ifndef _DSPTLBX_SIGNAL_MANIPULATION_FLOAT_H_
#define _DSPTLBX_SIGNAL_MANIPULATION_FLOAT_H_

#include <stdlib.h>

#include "dsp-toolbox/common.h"

#ifdef __cplusplus
extern "C"
{
#endif // __cplusplus

dsptlbx_err_e dsptlbx_man_mixing_f(const void* pBuffer1, const void* pBuffer2, void* pOutput, const size_t size);

#ifdef __cplusplus
}
#endif // __cplusplus

#endif // _DSPTLBX_SIGNAL_MANIPULATION_FLOAT_H_