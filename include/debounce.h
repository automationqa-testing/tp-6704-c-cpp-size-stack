#ifndef FW_DEBOUNCE_H
#define FW_DEBOUNCE_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { uint8_t history; uint8_t state; } debounce_t;
uint8_t debounce_update(debounce_t *button, uint8_t raw);
#ifdef __cplusplus
}
#endif
#endif
