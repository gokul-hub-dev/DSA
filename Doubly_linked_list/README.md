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

## Time and Space Complexity

`n` is the number of nodes. Auxiliary space excludes the nodes that belong to
the list; insertion allocates one node, which adds O(1) storage.

| Operation | Time | Auxiliary Space |
|---|---:|---:|
| Insert at beginning | O(1) | O(1) |
| Insert at end | O(n) | O(1) |
| Insert at position | O(n) | O(1) |
| Delete at beginning | O(1) | O(1) |
| Delete at end | O(n) | O(1) |
| Delete at position | O(n) | O(1) |
| Traverse forward or backward | O(n) | O(1) |

Build with complexity reports enabled:

```bash
make -C Doubly_linked_list clean
make -C Doubly_linked_list CPPFLAGS=-DTIME_SPACE
```

The program prints a `[TIME_SPACE]` line for each operation. Omit
`CPPFLAGS=-DTIME_SPACE` for a normal build.

## Files

- `Doubly_linked_list.h` - Public operations and status values.
- `Doubly_linked_list.c` - List implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
