//
// Created by RM UI Designer
// Static Edition
//

#include <string.h>

#include "ui_interface.h"

ui_5_frame_t ui_g_Ungroup_0;

ui_interface_line_t *ui_g_Ungroup_Line1 = (ui_interface_line_t*)&(ui_g_Ungroup_0.data[0]);
ui_interface_line_t *ui_g_Ungroup_Line2 = (ui_interface_line_t*)&(ui_g_Ungroup_0.data[1]);
ui_interface_line_t *ui_g_Ungroup_Line3 = (ui_interface_line_t*)&(ui_g_Ungroup_0.data[2]);

void _ui_init_g_Ungroup_0() {
    for (int i = 0; i < 3; i++) {
        ui_g_Ungroup_0.data[i].figure_name[0] = 0;
        ui_g_Ungroup_0.data[i].figure_name[1] = 0;
        ui_g_Ungroup_0.data[i].figure_name[2] = i + 0;
        ui_g_Ungroup_0.data[i].operate_type = 1;
    }
    for (int i = 3; i < 5; i++) {
        ui_g_Ungroup_0.data[i].operate_type = 0;
    }

    ui_g_Ungroup_Line1->figure_type = 0;
    ui_g_Ungroup_Line1->operate_type = 1;
    ui_g_Ungroup_Line1->layer = 0;
    ui_g_Ungroup_Line1->color = 8;
    ui_g_Ungroup_Line1->start_x = 933;
    ui_g_Ungroup_Line1->start_y = 240;
    ui_g_Ungroup_Line1->width = 3;
    ui_g_Ungroup_Line1->end_x = 1000;
    ui_g_Ungroup_Line1->end_y = 240;

    ui_g_Ungroup_Line2->figure_type = 0;
    ui_g_Ungroup_Line2->operate_type = 1;
    ui_g_Ungroup_Line2->layer = 0;
    ui_g_Ungroup_Line2->color = 8;
    ui_g_Ungroup_Line2->start_x = 947;
    ui_g_Ungroup_Line2->start_y = 214;
    ui_g_Ungroup_Line2->width = 3;
    ui_g_Ungroup_Line2->end_x = 987;
    ui_g_Ungroup_Line2->end_y = 214;

    ui_g_Ungroup_Line3->figure_type = 0;
    ui_g_Ungroup_Line3->operate_type = 1;
    ui_g_Ungroup_Line3->layer = 0;
    ui_g_Ungroup_Line3->color = 8;
    ui_g_Ungroup_Line3->start_x = 954;
    ui_g_Ungroup_Line3->start_y = 175;
    ui_g_Ungroup_Line3->width = 3;
    ui_g_Ungroup_Line3->end_x = 980;
    ui_g_Ungroup_Line3->end_y = 175;


    ui_proc_5_frame(&ui_g_Ungroup_0);
    SEND_MESSAGE((uint8_t *) &ui_g_Ungroup_0, sizeof(ui_g_Ungroup_0));
}

void _ui_update_g_Ungroup_0() {
    for (int i = 0; i < 3; i++) {
        ui_g_Ungroup_0.data[i].operate_type = 2;
    }

    ui_proc_5_frame(&ui_g_Ungroup_0);
    SEND_MESSAGE((uint8_t *) &ui_g_Ungroup_0, sizeof(ui_g_Ungroup_0));
}

void _ui_remove_g_Ungroup_0() {
    for (int i = 0; i < 3; i++) {
        ui_g_Ungroup_0.data[i].operate_type = 3;
    }

    ui_proc_5_frame(&ui_g_Ungroup_0);
    SEND_MESSAGE((uint8_t *) &ui_g_Ungroup_0, sizeof(ui_g_Ungroup_0));
}


void ui_init_g_Ungroup() {
    _ui_init_g_Ungroup_0();
}

void ui_update_g_Ungroup() {
    _ui_update_g_Ungroup_0();
}

void ui_remove_g_Ungroup() {
    _ui_remove_g_Ungroup_0();
}

