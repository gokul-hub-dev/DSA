# Queue

An interactive fixed-capacity FIFO queue demo. The queue holds up to
`Q_CAPACITY` integer values.

## Build and run

From the repository root:

```bash
make -C queue
./queue/queue_demo
```

Remove the executable with `make -C queue clean`.

## Time and Space Complexity

`n` is the number of queued values. All operations use O(1) auxiliary space.

| Operation | Time | Auxiliary Space |
|---|---:|---:|
| Enqueue | O(1) | O(1) |
| Dequeue | O(1) | O(1) |
| Show (traverse) | O(n) | O(1) |

Build with complexity reports enabled:

```bash
make -C queue clean
make -C queue CPPFLAGS=-DTIME_SPACE
```

The program prints a `[TIME_SPACE]` line for each operation. Omit
`CPPFLAGS=-DTIME_SPACE` for a normal build.

## Files

- `queue.h` - Public operations, capacity, and status values.
- `queue.c` - Queue implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
