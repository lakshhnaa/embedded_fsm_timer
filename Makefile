CC = gcc
CFLAGS = -Wall -Wextra
TARGET = embedded_fsm_timer
SRCS = main.c fsm.c

all:
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET)
