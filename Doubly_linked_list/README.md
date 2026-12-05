# Doubly Linked List

An interactive doubly linked list demo supporting insertion and deletion at
either end or a zero-based position, plus forward and reverse display.

## Build and run

From the repository root:

```bash
make -C Doubly_linked_list
./Doubly_linked_list/doubly_linked_list_demo
```

Remove the executable with `make -C Doubly_linked_list clean`.

## Files

- `Doubly_linked_list.h` - Public operations and status values.
- `Doubly_linked_list.c` - List implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
