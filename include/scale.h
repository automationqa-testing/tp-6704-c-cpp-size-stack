#ifndef FW_SCALE_H
#define FW_SCALE_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
int32_t scale_range(int32_t value, int32_t in_max, int32_t out_max);
#ifdef __cplusplus
}
#endif
#endif
