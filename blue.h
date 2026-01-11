#ifndef __BLUETOOTH_H
#define __BLUETOOTH_H

#include "stm32f1xx_hal.h"

extern volatile uint8_t g_bt_flag;

void Bluetooth_Init(UART_HandleTypeDef *huart);
uint8_t Bluetooth_GetData(void);

#endif
