/* 
stm32 <--> SPI wifi station system
// ESP32
1. SPI
2. WIFI
//STM32
1. SPI
2. PWM
3. CAN
4. RS485 
*/
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/semphr.h"
#include "freertos/queue.h"
#include "driver/spi_master.h"
#include "driver/gpio.h"
#include "esp_timer.h"

void app_main(void)
{

}