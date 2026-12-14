#ifndef FW_FILTER_H
#define FW_FILTER_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
float moving_average(const float *samples, uint32_t count);
#ifdef __cplusplus
}
#endif
#endif
