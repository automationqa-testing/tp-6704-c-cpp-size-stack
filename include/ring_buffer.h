#ifndef FW_RING_BUFFER_H
#define FW_RING_BUFFER_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { uint8_t items[16]; uint32_t head; uint32_t tail; } ring_t;
int ring_push(ring_t *ring, uint8_t value);
int ring_pop(ring_t *ring, uint8_t *value);
#ifdef __cplusplus
}
#endif
#endif
