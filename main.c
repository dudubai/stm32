#include "main.h"
#include "car.h"
#include "bluetooth.h"

TIM_HandleTypeDef htim2;
UART_HandleTypeDef huart1;

void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_TIM2_Init(void);
static void MX_USART1_UART_Init(void);

int main(void)
{
    HAL_Init();
    SystemClock_Config();
    MX_GPIO_Init();
    MX_TIM2_Init();
    MX_USART1_UART_Init();

    car_init(&htim2);
    Bluetooth_Init(&huart1);

    while (1)
    {
        if (g_bt_flag == 1)
        {
            uint8_t command = Bluetooth_GetData();
            static uint8_t car_speed = 90;

            switch(command)
            {
                case 'S': car_control(CAR_STOP_STATE, 0); break;
                case 'F': car_control(CAR_FORWARD_STATE, car_speed); break;
                case 'B': car_control(CAR_BACKWARD_STATE, car_speed); break;
                case 'L': car_control(CAR_LEFT_STATE, car_speed); break;
                case 'R': car_control(CAR_RIGHT_STATE, car_speed); break;
                default:
                    if (command == 'q') car_speed = 99;
                    if (command >= '0' && command <= '9')
                        car_speed = (command - '0') * 10;
                    break;
            }
        }
    }
}
