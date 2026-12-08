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

## Example Memory Layout (32-bit)

Consider appending `10`, `20`, and `30` in that order. In this implementation,
`sll_create(data)` calls `sll_insert_end(data)`, so the resulting list is:

```text
sll_head ──► [10 | next] ──► [20 | next] ──► [30 | NULL]
```

The following byte-level example assumes a typical 32-bit system where `int`
and pointers are both 4 bytes, with little-endian byte order. Under those
assumptions, each node occupies 8 bytes:

| Offset from node address | Size | Field |
|---:|---:|---|
| `+0` through `+3` | 4 bytes | `data` |
| `+4` through `+7` | 4 bytes | `next` |

For illustration, suppose `malloc` returns node addresses `0x1000`, `0x2050`,
and `0x3010`. These are example addresses only; real addresses vary, and
separately allocated nodes need not be adjacent in memory.

| Address | Byte value | Meaning |
|---|---:|---|
| `0x1000` | `0A` | First byte of `data = 10` |
| `0x1001` | `00` | `data = 10` |
| `0x1002` | `00` | `data = 10` |
| `0x1003` | `00` | `data = 10` |
| `0x1004` | `50` | First byte of `next = 0x2050` |
| `0x1005` | `20` | `next = 0x2050` |
| `0x1006` | `00` | `next = 0x2050` |
| `0x1007` | `00` | `next = 0x2050` |
| `0x2050` | `14` | First byte of `data = 20` |
| `0x2051` | `00` | `data = 20` |
| `0x2052` | `00` | `data = 20` |
| `0x2053` | `00` | `data = 20` |
| `0x2054` | `10` | First byte of `next = 0x3010` |
| `0x2055` | `30` | `next = 0x3010` |
| `0x2056` | `00` | `next = 0x3010` |
| `0x2057` | `00` | `next = 0x3010` |
| `0x3010` | `1E` | First byte of `data = 30` |
| `0x3011` | `00` | `data = 30` |
| `0x3012` | `00` | `data = 30` |
| `0x3013` | `00` | `data = 30` |
| `0x3014` | `00` | First byte of `next = NULL` |
| `0x3015` | `00` | `next = NULL` |
| `0x3016` | `00` | `next = NULL` |
| `0x3017` | `00` | `next = NULL` |

For example, decimal `20` is hexadecimal `0x14`, so it is stored as
`14 00 00 00` on a little-endian system. The first node's `next` field stores
the address `0x2050`, not the value `20`; its bytes are `50 20 00 00`.
Likewise, `sll_head` is a separate pointer variable whose value is the first
node's address, `0x1000`. Its own storage address is not fixed by this example.

### What insertion changes

Appending `20` allocates and initializes a new node, then changes the `next`
field of the node containing `10` from `NULL` to the new node's address.
Appending `30` similarly changes the node containing `20` to point to the new
node. If inserting a node between `10` and `20`, the links must instead become:

```text
Before: 10.next = address of 20
After:  10.next = address of new node
        new_node.next = address of 20
```

### What deletion changes

Deleting the node at position `1` (the node containing `20`) changes the first
node's `next` field to the address of the node containing `30`:

```text
Before: 10.next = 0x2050 (20); 20.next = 0x3010 (30)
After:  10.next = 0x3010 (30)
```

The removed node is then passed to `free`. Its former memory is no longer valid
to access and is not guaranteed to be cleared to zero. On a big-endian system,
the byte order in the table would differ. The exact sizes and layout also
depend on the compiler's target and ABI.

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
