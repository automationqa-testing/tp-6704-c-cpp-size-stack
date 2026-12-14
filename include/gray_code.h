#ifndef FW_GRAY_CODE_H
#define FW_GRAY_CODE_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
uint32_t gray_encode(uint32_t value);
uint32_t gray_decode(uint32_t gray);
#ifdef __cplusplus
}
#endif
#endif
