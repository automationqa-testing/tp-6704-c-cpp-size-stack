#ifndef FW_CRC8_H
#define FW_CRC8_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
uint8_t crc8(const uint8_t *data, uint32_t length);
#ifdef __cplusplus
}
#endif
#endif
