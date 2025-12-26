# Timer-Driven Embedded FSM (C)

## Description
A timer-based embedded finite state machine that simulates periodic sensor sampling
and hardware control (LED + Alarm).

## States
- IDLE (<30)
- ACTIVE (30–59)
- WARNING (60–79)
- ERROR (≥80)

## Features
- Finite State Machine design
- Timer-driven loop (no user input)
- Modular C architecture
- GCC + Makefile build system

## Build & Run
```bash
make
./embedded_fsm_timer
