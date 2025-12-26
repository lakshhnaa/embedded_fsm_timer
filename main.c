#include <stdio.h>
#include <unistd.h>   // sleep()
#include "fsm.h"

int main() {
    int sensor_value = 0;
    system_state_t current_state;

    printf("Starting Embedded FSM (Timer-based)\n");

    while (1) {
        // Simulated sensor update
        sensor_value = (sensor_value + 13) % 101;

        printf("\nSensor value: %d\n", sensor_value);

        current_state = get_state(sensor_value);
        handle_state(current_state);

        sleep(1); // 1 second delay (timer simulation)
    }

    return 0;
}
