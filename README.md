# Student Management System – Linked List Implementations

A C++ academic project developed as part of the Data Structures & Algorithms course at the Arab Academy for Science, Technology & Maritime Transport (AASTMT).

## Project Overview
This project demonstrates three fundamental linked list structures: Singly, Doubly, and Circular Linked Lists. It covers pointer-based node management, insertion, deletion, traversal, searching, and practical applications.

## Implementations
- **Singly Linked List:** insertion at the beginning, end, and a specified position; deletion by ID; search; display; and counting.
- **Doubly Linked List:** insertion at the end, forward and backward traversal, and deletion by position.
- **Circular Linked List:** adding and removing students, circular traversal, moving to the next student, and round-robin presentation simulation.

## Concepts
- C++
- Data Structures & Algorithms
- Pointers and dynamic memory allocation
- Object-Oriented Programming
- Big-O complexity analysis

## Practical Scenarios Discussed
- Browser history navigation — Doubly Linked List
- Round-robin scheduling — Circular Linked List
- FIFO waiting list — Singly Linked List

## Project Structure
```text
Student-Management-System/
├── README.md
└── src/
    ├── SinglyLinkedList.cpp
    ├── DoublyLinkedList.cpp
    └── CircularLinkedList.cpp
```

## How to Compile
Compile each source file separately because each file contains its own `main()` function.

Example using g++:
```bash
g++ -std=c++17 src/SinglyLinkedList.cpp -o singly
./singly
```

Replace `SinglyLinkedList.cpp` with `DoublyLinkedList.cpp` or `CircularLinkedList.cpp` to run the other demonstrations.

## Academic Information
- **Institution:** Arab Academy for Science, Technology & Maritime Transport (AASTMT)
- **Course:** CCS2401 – Data Structures & Algorithms
- **Task:** Portfolio Task – Linked List Management System

---
Developed as an academic portfolio project.
