#include <stdio.h>
#include "fsm.h"

system_state_t get_state(int value) {
    if (value < 30)
        return STATE_IDLE;
    else if (value < 60)
        return STATE_ACTIVE;
    else if (value < 80)
        return STATE_WARNING;
    else
        return STATE_ERROR;
}

void handle_state(system_state_t state) {
    switch (state) {
        case STATE_IDLE:
            printf("[IDLE] LED OFF | Alarm OFF\n");
            break;
        case STATE_ACTIVE:
            printf("[ACTIVE] LED GREEN | Alarm OFF\n");
            break;
        case STATE_WARNING:
            printf("[WARNING] LED YELLOW | Alarm OFF\n");
            break;
        case STATE_ERROR:
            printf("[ERROR] LED RED | Alarm ON\n");
            break;
    }
}
