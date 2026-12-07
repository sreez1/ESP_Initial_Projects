/*
 * SPDX-FileCopyrightText: 2010-2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: CC0-1.0
 */

#include "sdkconfig.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main(void)
{
    gpio_set_direction(23,GPIO_MODE_OUTPUT);
    gpio_dump_io_configuration(stdout, (1ULL << 23)); 
    uint32_t gpio_level = 0;
    while(1){
        gpio_set_level(23, gpio_level);
        gpio_level = !(gpio_level);
        vTaskDelay(pdMS_TO_TICKS(1000));
    }   
}
