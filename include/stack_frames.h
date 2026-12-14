#ifndef FW_STACK_FRAMES_H
#define FW_STACK_FRAMES_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
uint32_t frame_small(uint32_t seed);
uint32_t frame_medium(uint32_t seed);
uint32_t frame_large(uint32_t seed);
uint32_t frame_dynamic(uint32_t length);
#ifdef __cplusplus
}
#endif
#endif
