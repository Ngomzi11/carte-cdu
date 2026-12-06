/* CDU V3 — STM32F401, HAL CubeMX. À appeler après MX_GPIO_Init(). */
#include "main.h"
void CDU_GPIO_Task(void){
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_6));
    HAL_Delay(20);
}
