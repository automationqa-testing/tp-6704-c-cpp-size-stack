#ifndef FW_MOTOR_H
#define FW_MOTOR_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
int32_t motor_duty(int32_t speed_percent);
#ifdef __cplusplus
}
#endif
#endif
