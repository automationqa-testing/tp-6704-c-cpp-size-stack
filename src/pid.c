#include "pid.h"

float pid_step(pid_state_t *pid, float error, float dt)
{
    float derivative = dt > 0.0f ? (error - pid->previous) / dt : 0.0f;
    pid->integral += error * dt;
    pid->previous = error;
    return pid->kp * error + pid->ki * pid->integral + pid->kd * derivative;
}
