// ESP32 PIR & Ultrasonic Node Skeleton
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main(void) {
    printf("ESP32 Spatial Node Booted.\n");
    while (1) {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}