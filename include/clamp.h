#ifndef FW_CLAMP_H
#define FW_CLAMP_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
int32_t clamp_i32(int32_t value, int32_t low, int32_t high);
#ifdef __cplusplus
}
#endif
#endif
