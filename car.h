#ifndef __CAR_H
#define __CAR_H

#include "stm32f1xx_hal.h"

typedef enum {
    MOTOR_STOP,
    MOTOR_CW,
    MOTOR_CCW
} MotorState;

typedef struct {
    GPIO_TypeDef *IN1_port;
    uint16_t IN1_pin;
    GPIO_TypeDef *IN2_port;
    uint16_t IN2_pin;
    TIM_HandleTypeDef *tim;
    uint32_t tim_chanel;
} Motor_TypeDef;

typedef enum {
    CAR_STOP_STATE,
    CAR_FORWARD_STATE,
    CAR_BACKWARD_STATE,
    CAR_LEFT_STATE,
    CAR_RIGHT_STATE
} CarState;

void car_init(TIM_HandleTypeDef *htim);
void car_control(CarState car_state, uint8_t speed);

#endif
