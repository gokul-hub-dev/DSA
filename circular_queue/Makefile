CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

circular_queue_demo: main.c circular_queue.c circular_queue.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c circular_queue.c -o circular_queue_demo

clean:
	rm -f circular_queue_demo
