# Data Structures and Algorithms

This repository contains small, standalone C demos for common data structures.
Each topic has its own source code, header, interactive `main.c`, Makefile, and
topic README. Build and run each demo independently from the repository root.

## Topics

| Topic | Folder | Operations |
|---|---|---|
| Singly linked list | [single_linked_list/](./single_linked_list/README.md) | Create/append, insert, delete, search by position, and traverse |
| Stack | [stack/](./stack/README.md) | Push, pop, and show |
| Doubly linked list | [Doubly_linked_list/](./Doubly_linked_list/README.md) | Insert, delete, and traverse forward or backward |
| Queue | [queue/](./queue/README.md) | Enqueue, dequeue, and show |
| Circular queue | [circular_queue/](./circular_queue/README.md) | Enqueue, dequeue, and show with wraparound |
| Binary search tree | [Binary_search_tree/](./Binary_search_tree/README.md) | Create root, insert, search, delete, and traverse in order |

Each topic README documents that structure's operations, time and auxiliary
space complexity, and files.

## Build and run

For example, build and run the stack demo:

```bash
make -C stack
./stack/stack_demo
```

Replace `stack` with another topic folder and use its demo executable name.
Each folder's README gives the exact commands. Clean a demo with:

```bash
make -C stack clean
```

## Complexity reports

Build with `-DTIME_SPACE` to print the algorithmic time and auxiliary-space
complexity of operations as they run:

```bash
make -C stack clean
make -C stack CPPFLAGS=-DTIME_SPACE
```

Replace `stack` with the topic folder you want. The output is Big-O complexity,
not measured execution time or memory usage. Builds without the flag do not
print complexity reports.
