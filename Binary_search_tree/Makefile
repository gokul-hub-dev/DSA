CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

binary_search_tree_demo: main.c Binary_search_tree.c Binary_search_tree.h
	$(CC) $(CPPFLAGS) $(CFLAGS) main.c Binary_search_tree.c -o binary_search_tree_demo

clean:
	rm -f binary_search_tree_demo
