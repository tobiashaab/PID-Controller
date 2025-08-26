#include "pid.h"
#include <iostream>

int main() {
    PID controller(1.0, 0.1, 0.01);

    double setpoint = 100.0;
    double current_value = 80.0;
    double time_step = 0.02;

    double output = controller.compute(setpoint, current_value, time_step);

    std::cout << "setpoint: " << setpoint << std::endl;
    std::cout << "current: " << current_value << std::endl;
    std::cout << "output: " << output << std::endl;

    return 0;
}