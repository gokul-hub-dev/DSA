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

## Files

- `circular_queue.h` - Public operations, capacity, and status values.
- `circular_queue.c` - Circular queue implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
