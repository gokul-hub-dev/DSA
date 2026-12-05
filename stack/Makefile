CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

stack_demo: main.c stack.c stack.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c stack.c -o stack_demo

clean:
	rm -f stack_demo
