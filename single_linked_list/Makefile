CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

single_linked_list_demo: main.c single_linked_list.c single_linked_list.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c single_linked_list.c -o single_linked_list_demo

clean:
	rm -f single_linked_list_demo
