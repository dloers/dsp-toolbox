#ifndef _DSPTLBX_MANIPULATION_H_
#define _DSPTLBX_MANIPULATION_H_

#include <stdlib.h>

#include "dsp-toolbox/common.h"

#ifdef __cpluspluc
extern "C"{
#endif

dsptlbx_err_e dsptlbx_man_mixing_f(const void* pBuffer1, const void* pBuffer2, void* pOutput, const size_t size);

#ifdef __cplusplus
}
#endif

#endif // _DSPTLBX_MANIPULATION_H_