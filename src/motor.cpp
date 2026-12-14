#include "motor.h"

namespace {
class Motor {
public:
    int32_t duty(int32_t percent) const
    {
        if (percent < 0) percent = 0;
        if (percent > 100) percent = 100;
        return percent * 10;
    }
};
}

extern "C" int32_t motor_duty(int32_t speed_percent) { return Motor().duty(speed_percent); }
