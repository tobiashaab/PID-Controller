#include "pid.h"

PID::PID(double kp, double ki, double kd)
    : kp(kp), ki(ki), kd(kd), previous_error(0.0), integral_sum(0.0) {}

double PID::compute(double setpoint, double measured, double time_step) {
    double error = setpoint - measured;
    integral_sum += error * time_step;

    // computes the three terms
    double proportional = kp * error;
    double integral = ki * integral_sum;
    double derivative = kd * (error - previous_error) / time_step;

    double output = proportional + integral + derivative;

    // prepares next run
    previous_error = error;

    return output;
}