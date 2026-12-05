CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

queue_demo: main.c queue.c queue.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c queue.c -o queue_demo

clean:
	rm -f queue_demo
