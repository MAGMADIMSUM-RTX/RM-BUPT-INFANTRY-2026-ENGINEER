/*
 * @Author: MAGMADIMSUM madmaliu@bupt.edu.cn
 * @Date: 2025-03-28 12:01:14
 * @LastEditors: MAGMADIMSUM madmaliu@bupt.edu.cn
 * @LastEditTime: 2025-03-28 12:03:18
 * @FilePath: \chassis\applications\ui\ui_interface.h
 * @Description:
 *
 */
//
// Created by bismarckkk on 2024/2/17.
//

#ifndef UI_INTERFACE_H
#define UI_INTERFACE_H

#include <stdio.h>
#include "ui_types.h"
#include "cmsis_os.h"

#include "usart.h"

extern int ui_self_id;

void print_message(const uint8_t *message, int length);

#define SEND_MESSAGE(message, length)                  \
    HAL_UART_Transmit(&huart6, message, length, 1000); \
    osDelay(100)

void ui_proc_1_frame(ui_1_frame_t *msg);
void ui_proc_2_frame(ui_2_frame_t *msg);
void ui_proc_5_frame(ui_5_frame_t *msg);
void ui_proc_7_frame(ui_7_frame_t *msg);
void ui_proc_string_frame(ui_string_frame_t *msg);

#endif // UI_INTERFACE_H
