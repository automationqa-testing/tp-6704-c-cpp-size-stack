#ifndef FW_FOOTPRINT_H
#define FW_FOOTPRINT_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
extern const uint32_t fw_lookup[64];
extern uint8_t fw_calibration[64];
extern uint8_t fw_log_buffer[1024];
uint32_t footprint_read(uint32_t index);
#ifdef __cplusplus
}
#endif
#endif
