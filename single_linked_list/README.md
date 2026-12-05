# Singly Linked List

A singly linked list is a linear data structure in which each node stores data and a pointer
to the next node. Nodes are connected in only one direction, from head to tail.

## Uses

Singly linked lists are useful for:

- Dynamic insertion and deletion
- Implementing stacks and queues
- Building hash table buckets
- Representing sequences where frequent beginning/end changes are needed
- Managing memory without a fixed capacity

## Operations

| Operation | Description |
|---|---|
| `sll_create(data)` | Creates/appends a node with the given data |
| `sll_insert_begin(data)` | Inserts a node at the beginning |
| `sll_insert_end(data)` | Inserts a node at the end |
| `sll_insert_position(position, data)` | Inserts a node at a zero-based position |
| `sll_delete_begin()` | Deletes the first node |
| `sll_delete_end()` | Deletes the last node |
| `sll_delete_position(position)` | Deletes a node at a zero-based position |
| `sll_search(position, data)` | Gets data at a zero-based position |
| `sll_display()` | Prints the list from head to tail |
| `sll_destroy()` | Frees all nodes and resets the list |

## Time and Space Complexity

| Operation | Time Complexity | Description |
|---|---:|---|
| Insert at beginning | O(1) | Auxiliary space O(1) |
| Insert at end | O(n) | Traverses to the tail; auxiliary space O(1) |
| Insert at position | O(n) | Traverses to the position; auxiliary space O(1) |
| Delete from beginning | O(1) | Auxiliary space O(1) |
| Delete from end | O(n) | Traverses before the tail; auxiliary space O(1) |
| Delete at position | O(n) | Traverses to the position; auxiliary space O(1) |
| Search | O(n) | Traverses to the position; auxiliary space O(1) |
| Display (traverse) | O(n) | Visits every node; auxiliary space O(1) |

### Space Complexity

- **Auxiliary space:** O(1) for operations.
- **Storage:** O(n), where `n` is the number of nodes.
- Each node requires memory for integer data and one `next` pointer.

## Project Files

- `single_linked_list.h` - Public types and function declarations.
- `single_linked_list.c` - Linked list implementation.
- `main.c` - Interactive command-line interface.
- `Makefile` - Build and cleanup commands.

## How to Build

Run this command from the repository root:

```bash
make -C single_linked_list
```

This creates:

```text
single_linked_list/single_linked_list_demo
```

To remove the executable:

```bash
make -C single_linked_list clean
```

### Complexity Reports

Build with `-DTIME_SPACE` to print the operation's time and auxiliary-space
complexity when it runs:

```bash
make -C single_linked_list clean
make -C single_linked_list CPPFLAGS=-DTIME_SPACE
```

Without this flag, no complexity report is printed.

## How to Test

Run:

```bash
./single_linked_list/single_linked_list_demo
```

Available menu operations:

```text
1. Create/Append
2. Display
3. Insert at beginning
4. Insert at end
5. Delete from beginning
6. Delete from end
7. Insert at position
8. Delete at position
9. Search at position
10. Exit
```

Example test session:

```text
1
10
1
20
3
5
2
9
1
10
```

Expected result:

- Appending `10` creates `10`.
- Appending `20` creates `10 -> 20`.
- Inserting `5` at the beginning creates `5 -> 10 -> 20`.
- Display prints `5 -> 10 -> 20`.
- Searching position `1` prints `10`.

### Automated Test Input

```bash
printf '1\n10\n1\n20\n3\n5\n2\n9\n1\n10\n' |
  ./single_linked_list/single_linked_list_demo
```

## Code Flow Diagram

```mermaid
flowchart TD
    A[Start main] --> B[Display menu]
    B --> C[Read option]
    C --> D{Which operation?}

    D -->|Insert| E[Read data and optional position]
    E --> F[Call create_node]
    F --> G{Memory allocated?}
    G -->|No| H[Return SLL_MEMORY_ERROR]
    G -->|Yes| I[Update links and node position]

    D -->|Delete| J[Read optional position]
    J --> K{List empty?}
    K -->|Yes| L[Return SLL_EMPTY]
    K -->|No| M{Position valid?}
    M -->|No| N[Return SLL_POSITION_ERROR]
    M -->|Yes| O[Update links and free node]

    D -->|Search| P[Read position]
    P --> Q[Traverse from head]
    Q --> R{Position exists?}
    R -->|No| N
    R -->|Yes| S[Return node data]

    D -->|Display| T[Traverse head to tail]
    D -->|Exit| U[Destroy list and exit]

    I --> B
    H --> B
    L --> B
    N --> B
    O --> B
    S --> B
    T --> B
```
