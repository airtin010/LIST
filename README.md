# List Types in C

This folder contains clean C examples for the most common list structures used in data structures courses.  
All source files, identifiers, and messages are written in English.

## Overview

The examples in this folder cover:

- Array list
- Singly linked list
- Doubly linked list
- Circular singly linked list
- Circular doubly linked list

Each file is independent and includes:

- Structure definition
- Initialization or node creation
- Insertion operations
- Removal operations
- Search or traversal examples
- Print functions
- A simple `main` function for demonstration

## Project Structure

```text
pratica/LIST/
├── README.md
├── run_tests.sh
├── array_list.c
├── singly_linked_list.c
├── doubly_linked_list.c
├── circular_singly_linked_list.c
└── circular_doubly_linked_list.c
```

## Files

### `array_list.c`

Implements a list stored in a fixed-size array.

Features:

- Fast direct access by index
- Simple insertion at the end
- Insertion at a specific position
- Removal at a specific position
- Search by value

Best when:

- The maximum size is known
- You want simple memory usage
- Fast indexed access is important

### `singly_linked_list.c`

Implements a singly linked list where each node points to the next node.

Features:

- Insert at the beginning
- Insert at the end
- Remove by value
- Search for a node
- Traverse from head to tail

Best when:

- You need dynamic size
- Insertions and removals are frequent
- Forward traversal is enough

### `doubly_linked_list.c`

Implements a doubly linked list where each node points to both the previous and next nodes.

Features:

- Insert at the beginning
- Insert at the end
- Remove by value
- Forward traversal
- Backward traversal

Best when:

- You need to move in both directions
- Deletion and navigation should be more flexible

### `circular_singly_linked_list.c`

Implements a singly linked list where the last node points back to the first node.

Features:

- Circular traversal
- Insert at the beginning
- Insert at the end
- Remove by value

Best when:

- The list should repeat continuously
- Round-robin logic is useful
- You want easy cycling through elements

### `circular_doubly_linked_list.c`

Implements a doubly linked circular list where nodes connect in both directions and the last node links back to the first.

Features:

- Forward circular traversal
- Backward circular traversal
- Insert at the beginning
- Insert at the end
- Remove by value

Best when:

- You need circular navigation
- You need both previous and next access
- The structure will be traversed repeatedly in both directions

## Comparison Table

| Structure | Dynamic Size | Direct Index Access | Forward Traversal | Backward Traversal | Circular |
| --- | --- | --- | --- | --- | --- |
| Array List | No | Yes | Yes | No | No |
| Singly Linked List | Yes | No | Yes | No | No |
| Doubly Linked List | Yes | No | Yes | Yes | No |
| Circular Singly Linked List | Yes | No | Yes | No | Yes |
| Circular Doubly Linked List | Yes | No | Yes | Yes | Yes |

## Time Complexity Summary

The exact complexity can vary depending on the operation and where it happens, but this is a practical overview:

| Operation | Array List | Singly Linked | Doubly Linked | Circular Singly | Circular Doubly |
| --- | --- | --- | --- | --- | --- |
| Access by index | O(1) | O(n) | O(n) | O(n) | O(n) |
| Search by value | O(n) | O(n) | O(n) | O(n) | O(n) |
| Insert at beginning | O(n) | O(1) | O(1) | O(1) | O(1) |
| Insert at end | O(1)* | O(n) | O(n) | O(1) | O(1)** |
| Remove element | O(n) | O(n) | O(n) | O(n) | O(n) |

Notes:

- `O(1)*` for the array list means constant time only when there is available space.
- `O(1)**` in the circular doubly linked list example is achieved because the tail can be found through `head->previous`.

## How to Compile

Use `gcc` to compile each file separately.

### Compile one example

```bash
gcc array_list.c -o array_list
```

### Run the executable

```bash
./array_list
```

## Compile and Run All Examples

```bash
gcc array_list.c -o array_list
./array_list

gcc singly_linked_list.c -o singly_linked_list
./singly_linked_list

gcc doubly_linked_list.c -o doubly_linked_list
./doubly_linked_list

gcc circular_singly_linked_list.c -o circular_singly_linked_list
./circular_singly_linked_list

gcc circular_doubly_linked_list.c -o circular_doubly_linked_list
./circular_doubly_linked_list
```

## Automated Test Script

This folder also includes a simple validation script:

```bash
bash run_tests.sh
```

What it does:

- Compiles all `.c` files with `gcc`
- Uses `-Wall -Wextra -Werror`
- Runs every program
- Compares the output with the expected result

## Verification Status

Current validation status:

- `array_list.c`: passed
- `singly_linked_list.c`: passed
- `doubly_linked_list.c`: passed
- `circular_singly_linked_list.c`: passed
- `circular_doubly_linked_list.c`: passed

Summary:

- Automated test result: `5/5 passed`
- Compilation mode: `gcc -Wall -Wextra -Werror`
- Validation method: execution plus output comparison

## Example Outputs

The exact outputs from the current examples are:

```text
Array list: 15 20
Position of 20: 1

Singly linked list: 5 20
Found 20: yes

Doubly linked list forward: 5 20
Doubly linked list backward: 20 5

Circular singly linked list: 5 10

Circular doubly linked list forward: 5 20
Circular doubly linked list backward: 20 5
```

## Study Notes

When learning list structures, focus on these ideas:

1. How nodes or elements are stored in memory
2. How insertion changes the links between elements
3. How removal must preserve the structure
4. The difference between fixed-size and dynamic structures
5. The tradeoff between simplicity, flexibility, and speed

## Suggested Learning Order

If you are studying these structures for the first time, this is a good order:

1. `array_list.c`
2. `singly_linked_list.c`
3. `doubly_linked_list.c`
4. `circular_singly_linked_list.c`
5. `circular_doubly_linked_list.c`

## Possible Improvements

These examples are intentionally simple for study purposes. In a more advanced version, you could add:

- Insert by position for all linked lists
- Remove by position
- Count nodes
- Reverse the list
- Sort values
- User input with menus
- Generic data types using `void *`

## Purpose

This folder is meant to be a simple reference for studying list structures in C with readable code and consistent English naming.
