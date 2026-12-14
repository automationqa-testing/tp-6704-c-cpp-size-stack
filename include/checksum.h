#ifndef FW_CHECKSUM_H
#define FW_CHECKSUM_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
uint16_t checksum16(const uint8_t *data, uint32_t length);
#ifdef __cplusplus
}
#endif
#endif
