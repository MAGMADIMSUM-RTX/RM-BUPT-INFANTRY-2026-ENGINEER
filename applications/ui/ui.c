#include "main.h"
#include "cmsis_os.h"
#include "referee.h"
#include "ui.h"
#include "chassis_behaviour.h"
#include "CAN_receive.h"
#include "arm_math.h"
#include "usart.h"

extern int ui_self_id;
extern can_send_data_channel_u cboard_data;

// 使用新的 UI 生成文件的宏定义或直接引用
// 根据 ui_1.h 的定义，相关的动态和静态组件如下：
// ui_1_groupDynamic_chassisArc -> 对应原 spinner
// ui_1_groupDynamic_stateRound -> 对应原 fric
// ui_1_groupDynamic_altitudeLine_d -> 对应原 Line_angle
// ui_1_groupDynamic_powerRect -> 对应原 auto_aim

#define KEY_B 0x8000

void ui_spinner_update(fp32 angle);
void ui_lineangle_update(uint16_t ecd);
void ui_keyboard_update(int *retFlag);

void ui_task(void *argument)
{
    osDelay(1000);
    // while (get_robot_id() == 0)
    // {
    //     osDelay(100);
    // }

    while (1)
    {
        ui_self_id = 3;
        // ui_self_id = get_robot_id();
        
        // 初始化所有的 UI 组
        ui_init_1();
        ui_init_2();

        while (1)
        {
            int retFlag;
            ui_keyboard_update(&retFlag);
            if (retFlag == 2)
                break;

            ui_spinner_update(0.0f);
            uint16_t ecd = get_pitch_gimbal_motor_measure_point()->ecd;
            ui_lineangle_update((ecd < 4000) ? ecd + 8192 : ecd);

            // 更新 UI 组
            ui_update_1();
            ui_update_2();

            osDelay(50);
        }
        
        // 如果有 remove 的需求，可以调用删除图层的函数，例如：
        // ui_delete_layer(2, 1); // 示例，具体看图层设置
    }
}

void ui_keyboard_update(int *retFlag)
{
    *retFlag = 1;
    if (cboard_data.data.keyboard & KEY_B)
    {
        *retFlag = 2;
        return;
    };
    
    if (cboard_data.data.channel_0 & 0x04)
    {
        ui_1_groupDynamic_powerArc->color = 4;
    }
    else
    {
        ui_1_groupDynamic_powerArc->color = 2;
    }

    // 根据自瞄(原auto_aim，设为Q键)和摩擦轮(原fric，设为E键)的状态，共同决定 stateRound 的颜色
    uint8_t auto_aim_state = (cboard_data.data.keyboard & 0x0040) ? 1 : 0;
    uint8_t fric_state = (cboard_data.data.keyboard & 0x0080) ? 1 : 0;

    if (auto_aim_state && fric_state)
    {
        ui_1_groupDynamic_stateRound->color = 4; // 都有：紫/紫红
    }
    else if (auto_aim_state)
    {
        ui_1_groupDynamic_stateRound->color = 6; // 仅自瞄：青/青蓝
    }
    else if (fric_state)
    {
        ui_1_groupDynamic_stateRound->color = 2; // 仅摩擦轮：黄
    }
    else
    {
        ui_1_groupDynamic_stateRound->color = 8; // 都没：黑/默认
    }
}

void ui_spinner_update(fp32 angle)
{
    ui_1_groupDynamic_chassisArc->start_angle = (angle + 2 * PI) * 180.0f / PI + 30.0f;
    ui_1_groupDynamic_chassisArc->end_angle = (angle + 2 * PI) * 180.0f / PI - 30.0f;
}

void ui_lineangle_update(uint16_t ecd)
{
    int16_t angle = (8176 - ecd) / 10;
    float angle_rad = angle * PI / 180.0f;
    ui_1_groupDynamic_altitudeLine_d->start_x = (int)(960 + 350 * arm_cos_f32(angle_rad));
    ui_1_groupDynamic_altitudeLine_d->start_y = (int)(540 + 350 * arm_sin_f32(angle_rad));
    ui_1_groupDynamic_altitudeLine_d->end_x = (int)(960 + 380 * arm_cos_f32(angle_rad));
    ui_1_groupDynamic_altitudeLine_d->end_y = (int)(540 + 380 * arm_sin_f32(angle_rad));
}
