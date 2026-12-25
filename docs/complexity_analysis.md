
# Data Structures — Complexity Analysis

This document explains the time and space complexity of the four data structures implemented in this project.

Let n represent the number of elements in a data structure.

## 1. Singly Linked List

| Operation | Time Complexity |
|---|---|
| Insert at beginning | O(1) |
| Insert at end | O(n) |
| Insert at position | O(n) |
| Delete from beginning | O(1) |
| Delete from end | O(n) |
| Delete at position | O(n) |
| Search | O(n) |
| Traversal | O(n) |

Space Complexity: O(n)

## 2. Doubly Linked List

| Operation | Time Complexity |
|---|---|
| Insert at beginning | O(1) |
| Insert at end | O(1) |
| Insert at position | O(n) |
| Delete from beginning | O(1) |
| Delete from end | O(1) |
| Delete at position | O(n) |
| Search | O(n) |
| Traversal | O(n) |

Space Complexity: O(n)

## 3. Stack

The stack follows the LIFO principle (Last In, First Out).

| Operation | Time Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Peek | O(1) |
| Search | O(n) |
| Traversal | O(n) |

Space Complexity: O(n)

## 4. Queue

The queue follows the FIFO principle (First In, First Out).

| Operation | Time Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Peek | O(1) |
| Search | O(n) |
| Traversal | O(n) |

Space Complexity: O(n)

## Memory Management

- Nodes are dynamically allocated using new.
- Deleted nodes are released using delete.
- Destructors call clear() to release remaining nodes.
- Copy constructors and copy assignment operators are deleted to prevent unsafe shallow copying.
- The implementation uses O(n) memory for n stored elements.
