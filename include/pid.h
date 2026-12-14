#ifndef FW_PID_H
#define FW_PID_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { float kp, ki, kd, integral, previous; } pid_state_t;
float pid_step(pid_state_t *pid, float error, float dt);
#ifdef __cplusplus
}
#endif
#endif
