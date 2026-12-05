CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

queue_demo: main.c queue.c queue.h
	$(CC) $(CFLAGS) main.c queue.c -o queue_demo

clean:
	rm -f queue_demo
