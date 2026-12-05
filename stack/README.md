# Stack

A stack is a linear data structure that follows the **Last-In, First-Out (LIFO)** principle.
The last item added to the stack is the first item removed.

## Uses

Stacks are useful in many applications, including:

- Undo and redo operations
- Function call and return management
- Expression evaluation
- Syntax and bracket matching
- Backtracking algorithms
- Browser history navigation

## Operations

| Operation | Description |
|---|---|
| `stack_push(data)` | Adds an item to the top of the stack |
| `stack_pop(status)` | Removes and returns the top item |
| `stack_show()` | Displays all items from top to bottom |

The stack can contain at most `STACK_CAPACITY` items. By default, this value is `10`.

### Overflow and Underflow

- **Overflow:** Occurs when pushing an item into a full stack.
- **Underflow:** Occurs when popping an item from an empty stack.

## Time and Space Complexity

| Operation | Time Complexity | Description |
|---|---:|---|
| Push | O(1) | Adds an item to the top; auxiliary space O(1) |
| Pop | O(1) | Removes the top item; auxiliary space O(1) |
| Show (traverse) | O(n) | Visits every item; auxiliary space O(1) |

### Space Complexity

- Fixed-array stack: **O(n)**, where `n` is `STACK_CAPACITY`.
- Each stored integer uses one array element.
- This implementation does not provide a search operation.

## Project Files

- `stack.h` - Public stack declarations, constants, and status values.
- `stack.c` - Stack implementation using a fixed-size array.
- `main.c` - Interactive command-line interface.
- `Makefile` - Build and cleanup commands.

## How to Build

Run this command from the repository root:

```bash
make -C stack
```

This compiles `main.c` and `stack.c` and creates:

```text
stack/stack_demo
```

To remove the compiled executable:

```bash
make -C stack clean
```

### Complexity Reports

Build with `-DTIME_SPACE` to print the operation's time and auxiliary-space
complexity when it runs:

```bash
make -C stack clean
make -C stack CPPFLAGS=-DTIME_SPACE
```

Without this flag, no complexity report is printed.

## How to Test

Run the interactive program:

```bash
./stack/stack_demo
```

Available test operations:

```text
1. Push
2. Pop
3. Show
4. Exit
```

Example test session:

```text
1
10
1
20
3
2
4
```

Expected behavior:

- `10` is pushed first.
- `20` is pushed second.
- `Show` prints `20` first and `10` second.
- `Pop` removes `20`.
- `Exit` stops the program.

### Overflow Test

Push more than 10 values. The 11th push should report:

```text
Overflow
```

### Underflow Test

Start with an empty stack and select `Pop`. The program should report:

```text
Underflow
```

### Automated Test Input

The following command provides input for a basic push, show, pop, and exit test:

```bash
printf '1\n10\n1\n20\n3\n2\n4\n' | ./stack/stack_demo
```

## Code Flow Diagram

```mermaid
flowchart TD
    A[Start main] --> B[Display menu]
    B --> C[Read user option]
    C --> D{Which option?}

    D -->|1 Push| E[Read integer]
    E --> F[Call stack_push]
    F --> G{Stack full?}
    G -->|Yes| H[Return STACK_OVERFLOW]
    G -->|No| I[Increase top and store value]

    D -->|2 Pop| J[Call stack_pop]
    J --> K{Stack empty?}
    K -->|Yes| L[Return STACK_UNDERFLOW]
    K -->|No| M[Return value and decrease top]

    D -->|3 Show| N[Call stack_show]
    N --> O{Stack empty?}
    O -->|Yes| P[Print empty message]
    O -->|No| Q[Print values from top to bottom]

    D -->|4 Exit| R[End program]
    D -->|Invalid| S[Print invalid option]

    H --> B
    I --> B
    L --> B
    M --> B
    P --> B
    Q --> B
    S --> B
```
