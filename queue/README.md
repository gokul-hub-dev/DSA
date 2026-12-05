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

## Files

- `queue.h` - Public operations, capacity, and status values.
- `queue.c` - Queue implementation.
- `main.c` - Interactive command-line demo.
- `Makefile` - Build and cleanup commands.
