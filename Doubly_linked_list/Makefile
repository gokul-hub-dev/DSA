CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

doubly_linked_list_demo: main.c Doubly_linked_list.c Doubly_linked_list.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c Doubly_linked_list.c -o doubly_linked_list_demo

clean:
	rm -f doubly_linked_list_demo
