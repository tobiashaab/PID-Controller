# PID Controller

## Overview
The Proportional–Integral–Derivative (PID) controller uses the error between the setpoint and the measured point to bring the system closer to the target.

## Theory
The controller output is the sum of three components: proportional, integral, and derivative terms.

$$
u(t) = K_p \cdot e(t) + K_i \int e(t)\, dt + K_d \frac{de(t)}{dt}
$$

Where:
- **e(t)** — Error  
- **Kp** — Proportional Gain  
- **Ki** — Integral Gain  
- **Kd** — Derivative Gain  

Using the Euler method, the integral term can be approximated as:

$$
K_i \sum_{j=0}^{k} e[j] \cdot T_s
$$

## How to Run
Run the program using the `run.sh` bash script. Or just run `main.cpp` directly.
