#ifndef MAIN_H
#define MAIN_H

#include "stm32f4xx_hal.h"

/* Khai báo extern để các file khác (msp.c, it.c) có thể dùng handle này */
extern UART_HandleTypeDef huart2;

/* Prototype hàm Error_handler để msp.c có thể gọi khi cần */
void Error_handler(void);

#endif /* MAIN_H */
