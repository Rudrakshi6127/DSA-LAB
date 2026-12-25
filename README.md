
# DSA LAB — Data Structures Implementation in C++

A C++17 project implementing four fundamental data structures from scratch using dynamically allocated linked nodes.

## Overview

This project demonstrates the implementation and working of:

1. Singly Linked List
2. Doubly Linked List
3. Stack
4. Queue

Each data structure supports its core operations, searching, traversal and memory management.

## Features

- Implementation from scratch using C++ classes.
- Dynamic memory allocation using `new`.
- Proper memory deallocation using `delete`.
- Constructors and destructors.
- Copy operations disabled to prevent unsafe shallow copying.
- Insertion and deletion operations.
- Searching and traversal.
- Size and empty-state checking.
- Unit tests using C++ assertions.

## Project Structure

```text
DSA-LAB/
│
├── include/
│   ├── singly_linked_list.h
│   ├── doubly_linked_list.h
│   ├── stack.h
│   └── queue.h
│
├── tests/
│   └── test_data_structures.cpp
│
├── examples/
│   └── demo.cpp
│
├── docs/
│   └── complexity_analysis.md
│
├── CMakeLists.txt
└── README.md
```

## Technologies Used

- Language: C++
- Standard: C++17
- Concepts: Pointers, Dynamic Memory Allocation, Classes, Linked Lists and OOP.

## How to Compile and Run

A C++17-compatible compiler is required.

### Compile the demonstration program

From the project root directory:

```bash
g++ -std=c++17 examples/demo.cpp -o demo
```

### Run the demonstration

```bash
./demo
```

### Compile the unit tests

```bash
g++ -std=c++17 tests/test_data_structures.cpp -o unit_tests
```

### Run the unit tests

```bash
./unit_tests
```

## Unit Testing

The project includes assertion-based unit tests covering all four data structures.

Test cases include:

- Insertion operations.
- Deletion operations.
- Search operations.
- Size verification.
- Empty-state verification.
- Clearing allocated nodes.

All four test suites passed successfully during testing.

## Complexity Analysis

The time and space complexity of each data structure is documented in:

`docs/complexity_analysis.md`

## Memory Management

All nodes are dynamically allocated and deallocated appropriately.

Destructors call `clear()` to release remaining nodes. Copying is disabled to prevent unsafe sharing of raw pointers.

## Author

Rudrakshi Patel

## License

This project is available for educational and learning purposes.
```
