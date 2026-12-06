/* CubeMX: I2C1 100 kHz, bus et niveaux qualifiés. Valeur -1 = erreur. */
#include "main.h"
extern I2C_HandleTypeDef hi2c1;
int CDU_PCF8591_Read(uint8_t channel){
    uint8_t cmd=channel&3u, data[2];
    if(HAL_I2C_Master_Transmit(&hi2c1,0x48u<<1,&cmd,1,100)!=HAL_OK)return -1;
    if(HAL_I2C_Master_Receive(&hi2c1,0x48u<<1,data,2,100)!=HAL_OK)return -1;
    return data[1];
}
