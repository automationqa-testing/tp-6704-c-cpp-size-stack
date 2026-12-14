#include "footprint.h"

const uint32_t fw_lookup[64] = {1u, 2u, 3u, 5u, 8u, 13u, 21u, 34u};   /* flash */
uint8_t fw_calibration[64] = {7u, 7u, 7u, 7u};                          /* data: flash and RAM */
uint8_t fw_log_buffer[1024];                                            /* bss: RAM only */

uint32_t footprint_read(uint32_t index)
{
    return fw_lookup[index % 64u] + fw_calibration[index % 64u] + fw_log_buffer[index % 1024u];
}
