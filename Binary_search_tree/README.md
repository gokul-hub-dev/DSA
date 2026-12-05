# Binary Search Tree

An interactive binary search tree demo supporting root creation, insertion,
search, deletion, and in-order traversal. Duplicate values are rejected.

## Build and run

From the repository root:

```bash
make -C Binary_search_tree
./Binary_search_tree/binary_search_tree_demo
```

Remove the executable with `make -C Binary_search_tree clean`.

## Time and Space Complexity

`n` is the number of nodes and `h` is the tree height. Since this tree is not
self-balancing, `h` can range from O(log n) for a balanced tree to O(n) for a
skewed tree.

| Operation | Time | Auxiliary Space |
|---|---:|---:|
| Create root | O(1) | O(1) |
| Insert | O(h) | O(1) |
| Search | O(h) | O(1) |
| Delete | O(h) | O(1) |
| In-order traversal | O(n) | O(h) |
| Destroy tree | O(n) | O(h) |

Build with complexity reports enabled:

```bash
make -C Binary_search_tree clean
make -C Binary_search_tree CPPFLAGS=-DTIME_SPACE
```

The program prints a `[TIME_SPACE]` line for each operation. Omit
`CPPFLAGS=-DTIME_SPACE` for a normal build.

## Files

- `Binary_search_tree.h` - Public operations and status values.
- `Binary_search_tree.c` - Tree implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
