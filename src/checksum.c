#include "checksum.h"

uint16_t checksum16(const uint8_t *data, uint32_t length)
{
    uint32_t sum = 0;
    for (uint32_t i = 0; i < length; i++) sum += data[i];
    return (uint16_t)~((sum & 0xFFFFu) + (sum >> 16));
}
