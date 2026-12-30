# Generic Data Structures Library in C++

A C++ practice project focused on implementing fundamental data structures using **Templates and Dynamic Memory Allocation**.

## About the Project

This project was developed to strengthen my understanding of data structures and improve my practical C++ programming skills.

I implemented six data structures in a single header file, `Generic_library.h`, using C++ templates to practice writing reusable implementations that can work with different data types.

The main objective was to understand how these data structures work internally, particularly pointer manipulation, node connections, insertion, deletion, and traversal.

## Data Structures Implemented

### 1. Linked Lists

- **Singly Linked List (SinglyLL):** Each node contains data and a pointer to the next node.
- **Singly Circular Linked List (SinglyCL):** The last node points back to the first node.
- **Doubly Linked List (DoublyLL):** Each node contains pointers to both the next and previous nodes.
- **Doubly Circular Linked List (DoublyCL):** The last node connects to the first node, and the first node connects back to the last node.

### 2. Linear Data Structures

- **Stack:** Implemented using linked list concepts and follows the LIFO (Last In, First Out) principle.
- **Queue:** Implemented using linked list concepts and follows the FIFO (First In, First Out) principle.

## Operations Implemented

### Linked List Operations
- `Insertfirst()` – Inserts an element at the beginning.
- `Insertlast()` – Inserts an element at the end.
- `InsertAtpose()` – Inserts an element at a specified position.
- `deletefirst()` – Deletes the first element.
- `deletelast()` – Deletes the last element.
- `deleteAtpose()` – Deletes an element from a specified position.
- `Display()` – Displays all elements.
- `count()` – Returns the total number of elements.

### Stack Operations
- `push()` – Adds an element to the top of the stack.
- `pop()` – Removes and returns the top element.
- `display()` – Displays stack elements.
- `count()` – Returns the total number of elements.

### Queue Operations
- `enqueue()` – Adds an element to the rear of the queue.
- `dequeue()` – Removes and returns the front element.
- `display()` – Displays queue elements.
- `count()` – Returns the total number of elements.
```

Stack supports `push()` and `pop()`, while Queue supports `enqueue()` and `dequeue()`.

## Technologies Used

- **Language:** C++
- **Concepts:** Templates, Structures, Classes, Pointers, Dynamic Memory Allocation
- **Header File:** `Generic_library.h`
- **Compiler:** GCC

## Project Structure

```
```
Generic-Data-Structures/
│
├── Generic_DS.h
└── README.md
```

`Generic_library.h` contains the implementations of all six data structures.

## How to Use

1. Clone or download this repository.
2. Include the header file in your `main.cpp`:

```
#include <iostream>
#include "Generic_library.h"
```

3. Create an object of the required data structure:

```cpp
SinglyLL<int> obj;
DoublyLL<int> obj2;
Stack<int> obj3;
Queue<int> obj4;
```


## Learning Objectives

Through this project, I practised:

- Understanding the working of singly and doubly linked lists.
- Implementing circular linked lists.
- Understanding pointer manipulation and node connections.
- Performing insertion and deletion at different positions.
- Implementing Stack and Queue using linked list concepts.
- Applying C++ templates for generic programming.
- Organising multiple data structure implementations into a single header file.

## Project Purpose

This is a self learning and practice project developed to strengthen my understanding of fundamental data structures, pointers, and generic programming in C++.

The focus was on understanding the internal logic and implementing the operations independently rather than using built-in data structure libraries.