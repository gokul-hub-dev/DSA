# Circular Queue

An interactive fixed-capacity FIFO queue demo. Removed slots are reused by
wrapping the front and rear indices around the array.

## Build and run

From the repository root:

```bash
make -C circular_queue
./circular_queue/circular_queue_demo
```

Remove the executable with `make -C circular_queue clean`.

## Time and Space Complexity

`n` is the number of queued values. All operations use O(1) auxiliary space.

| Operation | Time | Auxiliary Space |
|---|---:|---:|
| Enqueue | O(1) | O(1) |
| Dequeue | O(1) | O(1) |
| Show (traverse) | O(n) | O(1) |

Build with complexity reports enabled:

```bash
make -C circular_queue clean
make -C circular_queue CPPFLAGS=-DTIME_SPACE
```

The program prints a `[TIME_SPACE]` line for each operation. Omit
`CPPFLAGS=-DTIME_SPACE` for a normal build.

## Files

- `circular_queue.h` - Public operations, capacity, and status values.
- `circular_queue.c` - Circular queue implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
