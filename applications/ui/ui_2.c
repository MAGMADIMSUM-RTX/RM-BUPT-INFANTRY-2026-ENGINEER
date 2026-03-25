//
// Created by RM UI Designer
// Dynamic Edition
//

#include "string.h"
#include "ui_interface.h"
#include "ui_2.h"

#define TOTAL_FIGURE 0
#define TOTAL_STRING 0

#define SCAN_AND_SEND() ui_scan_and_send(NULL, NULL, NULL, NULL, TOTAL_FIGURE, TOTAL_STRING)

#ifndef MANUAL_DIRTY
#endif


void ui_init_2() {
    uint32_t idx = 0;

    SCAN_AND_SEND();

}

void ui_update_2() {
#ifndef MANUAL_DIRTY
#endif
    SCAN_AND_SEND();
}
