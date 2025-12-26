#ifndef FSM_H
#define FSM_H

typedef enum {
    STATE_IDLE,
    STATE_ACTIVE,
    STATE_WARNING,
    STATE_ERROR
} system_state_t;

system_state_t get_state(int sensor_value);
void handle_state(system_state_t state);

#endif
