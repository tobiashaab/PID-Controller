#pragma once

class PID {
private:
    double kp, ki, kd;
    double previous_error;
    double integral_sum;

public:
    PID(double kp, double ki, double kd);
    double compute(double setpoint, double measured, double time_step);
};