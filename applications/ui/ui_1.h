//
// Created by RM UI Designer
// Dynamic Edition
//

#ifndef UI_1_H
#define UI_1_H

#include "ui_interface.h"

extern ui_interface_figure_t ui_1_now_figures[12];
extern uint8_t ui_1_dirty_figure[12];

extern uint8_t ui_1_max_send_count[12];

#define ui_1_groupStatic_AimLine1 ((ui_interface_line_t*)&(ui_1_now_figures[0]))
#define ui_1_groupStatic_AimLine2 ((ui_interface_line_t*)&(ui_1_now_figures[1]))
#define ui_1_groupDynamic_stateRound ((ui_interface_round_t*)&(ui_1_now_figures[2]))
#define ui_1_groupDynamic_altitudeLine_d ((ui_interface_line_t*)&(ui_1_now_figures[3]))
#define ui_1_groupDynamic_powerRect ((ui_interface_rect_t*)&(ui_1_now_figures[4]))
#define ui_1_groupStatic_AimLine3 ((ui_interface_line_t*)&(ui_1_now_figures[5]))
#define ui_1_groupStatic_CarLine1 ((ui_interface_line_t*)&(ui_1_now_figures[6]))
#define ui_1_groupStatic_CarLine2 ((ui_interface_line_t*)&(ui_1_now_figures[7]))
#define ui_1_groupStatic_AltitudeLineHigh ((ui_interface_line_t*)&(ui_1_now_figures[8]))
#define ui_1_groupStatic_AltitudeLineLow ((ui_interface_line_t*)&(ui_1_now_figures[9]))
#define ui_1_groupDynamic_chassisArc ((ui_interface_arc_t*)&(ui_1_now_figures[10]))
#define ui_1_groupDynamic_powerArc ((ui_interface_arc_t*)&(ui_1_now_figures[11]))


#define ui_1_groupStatic_AimLine1_max_send_count (ui_1_max_send_count[0])
#define ui_1_groupStatic_AimLine2_max_send_count (ui_1_max_send_count[1])
#define ui_1_groupDynamic_stateRound_max_send_count (ui_1_max_send_count[2])
#define ui_1_groupDynamic_altitudeLine_d_max_send_count (ui_1_max_send_count[3])
#define ui_1_groupDynamic_powerRect_max_send_count (ui_1_max_send_count[4])
#define ui_1_groupStatic_AimLine3_max_send_count (ui_1_max_send_count[5])
#define ui_1_groupStatic_CarLine1_max_send_count (ui_1_max_send_count[6])
#define ui_1_groupStatic_CarLine2_max_send_count (ui_1_max_send_count[7])
#define ui_1_groupStatic_AltitudeLineHigh_max_send_count (ui_1_max_send_count[8])
#define ui_1_groupStatic_AltitudeLineLow_max_send_count (ui_1_max_send_count[9])
#define ui_1_groupDynamic_chassisArc_max_send_count (ui_1_max_send_count[10])
#define ui_1_groupDynamic_powerArc_max_send_count (ui_1_max_send_count[11])


#ifdef MANUAL_DIRTY
#define ui_1_groupStatic_AimLine1_dirty (ui_1_dirty_figure[0])
#define ui_1_groupStatic_AimLine2_dirty (ui_1_dirty_figure[1])
#define ui_1_groupDynamic_stateRound_dirty (ui_1_dirty_figure[2])
#define ui_1_groupDynamic_altitudeLine_d_dirty (ui_1_dirty_figure[3])
#define ui_1_groupDynamic_powerRect_dirty (ui_1_dirty_figure[4])
#define ui_1_groupStatic_AimLine3_dirty (ui_1_dirty_figure[5])
#define ui_1_groupStatic_CarLine1_dirty (ui_1_dirty_figure[6])
#define ui_1_groupStatic_CarLine2_dirty (ui_1_dirty_figure[7])
#define ui_1_groupStatic_AltitudeLineHigh_dirty (ui_1_dirty_figure[8])
#define ui_1_groupStatic_AltitudeLineLow_dirty (ui_1_dirty_figure[9])
#define ui_1_groupDynamic_chassisArc_dirty (ui_1_dirty_figure[10])
#define ui_1_groupDynamic_powerArc_dirty (ui_1_dirty_figure[11])

#endif

void ui_init_1();
void ui_update_1();

#endif // UI_1_H
