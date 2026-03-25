//
// Created by RM UI Designer
// Dynamic Edition
//

#include "string.h"
#include "ui_interface.h"
#include "ui_1.h"

#define TOTAL_FIGURE 12
#define TOTAL_STRING 0

ui_interface_figure_t ui_1_now_figures[TOTAL_FIGURE];
uint8_t ui_1_dirty_figure[TOTAL_FIGURE];

uint8_t ui_1_max_send_count[TOTAL_FIGURE + TOTAL_STRING] = {
    1,
    1,
    1,
    1,
    1,
    1,
    1,
    1,
    1,
    1,
    1,
    1,
};

#ifndef MANUAL_DIRTY
ui_interface_figure_t ui_1_last_figures[TOTAL_FIGURE];
#endif

#define SCAN_AND_SEND() ui_scan_and_send(ui_1_now_figures, ui_1_dirty_figure, NULL, NULL, TOTAL_FIGURE, TOTAL_STRING)

void ui_init_1() {
    ui_1_groupStatic_AimLine1->figure_type = 0;
    ui_1_groupStatic_AimLine1->operate_type = 1;
    ui_1_groupStatic_AimLine1->layer = 0;
    ui_1_groupStatic_AimLine1->color = 8;
    ui_1_groupStatic_AimLine1->start_x = 931;
    ui_1_groupStatic_AimLine1->start_y = 240;
    ui_1_groupStatic_AimLine1->width = 3;
    ui_1_groupStatic_AimLine1->end_x = 1001;
    ui_1_groupStatic_AimLine1->end_y = 240;

    ui_1_groupStatic_AimLine2->figure_type = 0;
    ui_1_groupStatic_AimLine2->operate_type = 1;
    ui_1_groupStatic_AimLine2->layer = 0;
    ui_1_groupStatic_AimLine2->color = 8;
    ui_1_groupStatic_AimLine2->start_x = 946;
    ui_1_groupStatic_AimLine2->start_y = 214;
    ui_1_groupStatic_AimLine2->width = 3;
    ui_1_groupStatic_AimLine2->end_x = 984;
    ui_1_groupStatic_AimLine2->end_y = 214;

    ui_1_groupDynamic_stateRound->figure_type = 2;
    ui_1_groupDynamic_stateRound->operate_type = 1;
    ui_1_groupDynamic_stateRound->layer = 0;
    ui_1_groupDynamic_stateRound->color = 2;
    ui_1_groupDynamic_stateRound->start_x = 1535;
    ui_1_groupDynamic_stateRound->start_y = 666;
    ui_1_groupDynamic_stateRound->width = 30;
    ui_1_groupDynamic_stateRound->r = 15;

    ui_1_groupDynamic_altitudeLine_d->figure_type = 0;
    ui_1_groupDynamic_altitudeLine_d->operate_type = 1;
    ui_1_groupDynamic_altitudeLine_d->layer = 0;
    ui_1_groupDynamic_altitudeLine_d->color = 0;
    ui_1_groupDynamic_altitudeLine_d->start_x = 1292;
    ui_1_groupDynamic_altitudeLine_d->start_y = 540;
    ui_1_groupDynamic_altitudeLine_d->width = 3;
    ui_1_groupDynamic_altitudeLine_d->end_x = 1346;
    ui_1_groupDynamic_altitudeLine_d->end_y = 540;

    ui_1_groupDynamic_powerRect->figure_type = 1;
    ui_1_groupDynamic_powerRect->operate_type = 1;
    ui_1_groupDynamic_powerRect->layer = 0;
    ui_1_groupDynamic_powerRect->color = 3;
    ui_1_groupDynamic_powerRect->start_x = 765;
    ui_1_groupDynamic_powerRect->start_y = 799;
    ui_1_groupDynamic_powerRect->width = 10;
    ui_1_groupDynamic_powerRect->end_x = 1151;
    ui_1_groupDynamic_powerRect->end_y = 802;

    ui_1_groupStatic_AimLine3->figure_type = 0;
    ui_1_groupStatic_AimLine3->operate_type = 1;
    ui_1_groupStatic_AimLine3->layer = 0;
    ui_1_groupStatic_AimLine3->color = 8;
    ui_1_groupStatic_AimLine3->start_x = 952;
    ui_1_groupStatic_AimLine3->start_y = 175;
    ui_1_groupStatic_AimLine3->width = 3;
    ui_1_groupStatic_AimLine3->end_x = 979;
    ui_1_groupStatic_AimLine3->end_y = 175;

    ui_1_groupStatic_CarLine1->figure_type = 0;
    ui_1_groupStatic_CarLine1->operate_type = 1;
    ui_1_groupStatic_CarLine1->layer = 0;
    ui_1_groupStatic_CarLine1->color = 1;
    ui_1_groupStatic_CarLine1->start_x = 597;
    ui_1_groupStatic_CarLine1->start_y = 153;
    ui_1_groupStatic_CarLine1->width = 4;
    ui_1_groupStatic_CarLine1->end_x = 842;
    ui_1_groupStatic_CarLine1->end_y = 378;

    ui_1_groupStatic_CarLine2->figure_type = 0;
    ui_1_groupStatic_CarLine2->operate_type = 1;
    ui_1_groupStatic_CarLine2->layer = 0;
    ui_1_groupStatic_CarLine2->color = 1;
    ui_1_groupStatic_CarLine2->start_x = 1324;
    ui_1_groupStatic_CarLine2->start_y = 151;
    ui_1_groupStatic_CarLine2->width = 4;
    ui_1_groupStatic_CarLine2->end_x = 1079;
    ui_1_groupStatic_CarLine2->end_y = 376;

    ui_1_groupStatic_AltitudeLineHigh->figure_type = 0;
    ui_1_groupStatic_AltitudeLineHigh->operate_type = 1;
    ui_1_groupStatic_AltitudeLineHigh->layer = 0;
    ui_1_groupStatic_AltitudeLineHigh->color = 8;
    ui_1_groupStatic_AltitudeLineHigh->start_x = 1256;
    ui_1_groupStatic_AltitudeLineHigh->start_y = 719;
    ui_1_groupStatic_AltitudeLineHigh->width = 3;
    ui_1_groupStatic_AltitudeLineHigh->end_x = 1290;
    ui_1_groupStatic_AltitudeLineHigh->end_y = 746;

    ui_1_groupStatic_AltitudeLineLow->figure_type = 0;
    ui_1_groupStatic_AltitudeLineLow->operate_type = 1;
    ui_1_groupStatic_AltitudeLineLow->layer = 0;
    ui_1_groupStatic_AltitudeLineLow->color = 8;
    ui_1_groupStatic_AltitudeLineLow->start_x = 1255;
    ui_1_groupStatic_AltitudeLineLow->start_y = 361;
    ui_1_groupStatic_AltitudeLineLow->width = 3;
    ui_1_groupStatic_AltitudeLineLow->end_x = 1289;
    ui_1_groupStatic_AltitudeLineLow->end_y = 332;

    ui_1_groupDynamic_chassisArc->figure_type = 4;
    ui_1_groupDynamic_chassisArc->operate_type = 1;
    ui_1_groupDynamic_chassisArc->layer = 0;
    ui_1_groupDynamic_chassisArc->color = 6;
    ui_1_groupDynamic_chassisArc->start_x = 1545;
    ui_1_groupDynamic_chassisArc->start_y = 679;
    ui_1_groupDynamic_chassisArc->width = 10;
    ui_1_groupDynamic_chassisArc->start_angle = 30;
    ui_1_groupDynamic_chassisArc->end_angle = 330;
    ui_1_groupDynamic_chassisArc->rx = 50;
    ui_1_groupDynamic_chassisArc->ry = 50;

    ui_1_groupDynamic_powerArc->figure_type = 4;
    ui_1_groupDynamic_powerArc->operate_type = 1;
    ui_1_groupDynamic_powerArc->layer = 0;
    ui_1_groupDynamic_powerArc->color = 0;
    ui_1_groupDynamic_powerArc->start_x = 966;
    ui_1_groupDynamic_powerArc->start_y = 540;
    ui_1_groupDynamic_powerArc->width = 5;
    ui_1_groupDynamic_powerArc->start_angle = 228;
    ui_1_groupDynamic_powerArc->end_angle = 312;
    ui_1_groupDynamic_powerArc->rx = 401;
    ui_1_groupDynamic_powerArc->ry = 401;

    uint32_t idx = 0;
    for (int i = 0; i < TOTAL_FIGURE; i++) {
        ui_1_now_figures[i].figure_name[2] = idx & 0xFF;
        ui_1_now_figures[i].figure_name[1] = (idx >> 8) & 0xFF;
        ui_1_now_figures[i].figure_name[0] = (idx >> 16) & 0xFF;
        ui_1_now_figures[i].operate_type = 1;
#ifndef MANUAL_DIRTY
        ui_1_last_figures[i] = ui_1_now_figures[i];
#endif
        ui_1_dirty_figure[i] = 1;
        idx++;
    }

    SCAN_AND_SEND();

    for (int i = 0; i < TOTAL_FIGURE; i++) {
        ui_1_now_figures[i].operate_type = 2;
    }
}

void ui_update_1() {
#ifndef MANUAL_DIRTY
    for (int i = 0; i < TOTAL_FIGURE; i++) {
        if (memcmp(&ui_1_now_figures[i], &ui_1_last_figures[i], sizeof(ui_1_now_figures[i])) != 0) {
            ui_1_dirty_figure[i] = ui_1_max_send_count[i];
            ui_1_last_figures[i] = ui_1_now_figures[i];
        }
    }
#endif
    SCAN_AND_SEND();
}
