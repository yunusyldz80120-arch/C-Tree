# Binary Tree | Data Structures in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Binary%20Tree-orange)
![Algorithms](https://img.shields.io/badge/Algorithms-DFS%20%26%20BFS-green)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## Overview

This repository contains a fundamental implementation of the **Binary Tree data structure in C**, developed using structures, pointers, recursion, and dynamic memory allocation.

The primary objective of this project is to explore the internal mechanics of hierarchical data structures and understand how different traversal algorithms operate at a low level without relying on external data structure libraries.

The implementation demonstrates two fundamental tree traversal strategies:

- **Depth-First Search (DFS)** — Recursive Preorder Traversal.
- **Breadth-First Search (BFS)** — Queue-based Level Order Traversal.

This project serves as both an educational resource and a foundation for more advanced tree-based data structures.

---

## Table of Contents

- Features
- Data Structure
- Function Reference
- Traversal Algorithms
- Example Tree
- Execution Results
- Complexity Analysis
- Memory Management
- Installation and Usage
- Applications
- Known Limitations
- Development Roadmap
- Learning Objectives

---

## Features

- Native C implementation.
- Dynamic node creation using `malloc()`.
- Pointer-based hierarchical node representation.
- Recursive depth-first traversal.
- Iterative breadth-first traversal.
- Array-based queue implementation.
- Modular function-based architecture.
- No external library dependencies beyond the C standard library.
- Educational and extensible design.

---

## Data Structure

A binary tree is a hierarchical data structure in which each node has at most two children, commonly referred to as the left child and the right child.

Each node is represented using the following structure:

```c
struct Dugum {
    int data;
    struct Dugum *left;
    struct Dugum *right;
};
```

### Node Components

| Member | Data Type | Description |
|---|---|---|
| `data` | `int` | Stores the integer value of the node. |
| `left` | `struct Dugum *` | Pointer to the left child. |
| `right` | `struct Dugum *` | Pointer to the right child. |

### Conceptual Node Representation

```text
+-------------------------------+
|   left   |   data   |   right    |
+-------------------------------+
     |                    |
     v                    v
 Left Child          Right Child
```

Nodes are dynamically allocated in heap memory and connected through pointers.

Unlike array-based representations, this approach allows individual nodes to be created independently during runtime.

---

## Function Reference

| Function | Purpose | Return Value |
|---|---|---|
| `addAgac(int veri)` | Allocates and initializes a new tree node. | Pointer to the created node |
| `Preorder(struct Dugum *kok)` | Traverses the tree recursively using DFS. | `void` |
| `levelOrder(struct Dugum *kok)` | Traverses the tree iteratively using BFS. | `void` |

### Node Creation

The `addAgac()` function is responsible for creating new binary tree nodes.

Its main responsibilities are:

1. Allocate memory for a new node.
2. Assign the provided integer value.
3. Initialize the left and right child pointers to `NULL`.
4. Return the address of the newly created node.

The function provides the fundamental building block for constructing the binary tree.

---

## Traversal Algorithms

Tree traversal is the process of visiting the nodes of a tree in a specific order.

This implementation supports two different traversal strategies.

### 1. Preorder Traversal — Depth-First Search

Preorder traversal processes the current node before visiting its descendants.

**Traversal order:**

```text
Root → Left Subtree → Right Subtree
```

The algorithm uses recursion to explore each branch before moving to the next branch.

**Pseudocode:**

```text
Preorder(node):
    if node is NULL:
        return

    visit(node)
    Preorder(node.left)
    Preorder(node.right)
```

**Characteristics:**

- Recursive implementation.
- Uses the function call stack.
- Explores the tree depth-first.
- Processes parent nodes before their children.

### 2. Level Order Traversal — Breadth-First Search

Level Order traversal visits nodes level by level, from left to right.

Unlike Preorder traversal, this algorithm uses an explicit queue instead of recursion.

**Traversal order:**

```text
Level 0 → Level 1 → Level 2 → ... → Level n
```

The queue follows the **FIFO (First In, First Out)** principle.

**Pseudocode:**

```text
LevelOrder(root):
    if root is NULL:
        return

    create queue
    enqueue(root)

    while queue is not empty:
        node = dequeue()
        visit(node)

        if node.left exists:
            enqueue(node.left)

        if node.right exists:
            enqueue(node.right)
```

The current implementation uses a fixed-size array-based queue with a maximum capacity of 100 entries.

---

## Example Tree

The following binary tree is constructed manually inside the `main()` function:

```text
                1
              /   \
             2     3
            / \   / \
           4   5 7   6
```

### Tree Properties

| Property | Value |
|---|---|
| Root node | 1 |
| Total nodes | 7 |
| Internal nodes | 3 |
| Leaf nodes | 4 |
| Number of levels | 3 |
| Tree height (edge-based) | 2 |

---

## Execution Results

### Preorder Traversal

```text
1-2-4-5-3-7-6-
```

### Level Order Traversal

```text
1 2 3 4 5 7 6
```

### Queue Execution Trace

The following table demonstrates how the queue changes during Level Order traversal.

| Visited Node | Queue After Processing |
|---|---|
| Initial state | 1 |
| 1 | 2, 3 |
| 2 | 3, 4, 5 |
| 3 | 4, 5, 7, 6 |
| 4 | 5, 7, 6 |
| 5 | 7, 6 |
| 7 | 6 |
| 6 | Empty |

---

## Complexity Analysis

| Operation | Time Complexity | Auxiliary Space |
|---|---|---|
| Node Creation | O(1)* | O(1) |
| Preorder Traversal | O(n) | O(h) |
| Level Order Traversal | O(n) | O(MAX) |

Where:

- `n` represents the total number of nodes.
- `h` represents the height of the tree.
- `MAX` represents the fixed queue capacity.

\* Assuming constant-time memory allocation.

### DFS vs. BFS

| Characteristic | Preorder (DFS) | Level Order (BFS) |
|---|---|---|
| Approach | Depth-first | Breadth-first |
| Implementation | Recursive | Iterative |
| Supporting structure | Call stack | Queue |
| Visiting strategy | Branch by branch | Level by level |
| Time complexity | O(n) | O(n) |
| Recursion required | Yes, in this implementation | No |

In a general BFS implementation, queue space depends on the maximum width of the tree. However, this project allocates a fixed-size queue, resulting in O(MAX) auxiliary space.

---

## Memory Management

The implementation uses dynamic memory allocation to create tree nodes during runtime.

```text
Stack Memory                  Heap Memory

 root ----------------------> Node 1
                              /    \
                           Node 2  Node 3
                            / \     / \
                           4   5   7   6
```

The root pointer provides access to dynamically allocated nodes stored in heap memory.

Although dynamic allocation provides flexibility, allocated memory must eventually be released using `free()`.

Memory deallocation is planned as a future improvement.

---

## Installation and Usage

### Requirements

- GCC or another compatible C compiler.
- A terminal or command-line environment.
- Basic knowledge of C programming.

### Compilation

```bash
gcc main.c -o tree
```

Compile with additional compiler warnings:

```bash
gcc -Wall -Wextra -pedantic main.c -o tree
```

### Running on Windows

```powershell
.\tree.exe
```

### Running on Linux or macOS

```bash
./tree
```

### Selecting a Traversal

Enable the desired traversal function inside `main()`.

```c
Preorder(root);
```

or:

```c
levelOrder(root);
```

Level Order traversal is enabled by default in the current implementation.

---

## Applications of Binary Trees

Binary trees and their traversal algorithms provide the foundation for many computer science concepts and software systems.

Related applications include:

- Binary Search Trees.
- Expression Trees.
- Syntax Trees in compilers.
- Decision Trees.
- Hierarchical data representation.
- Searching and sorting algorithms.
- Priority queues and binary heaps.
- Graph traversal algorithms.

These applications extend beyond the current implementation but rely on related tree-based concepts.

---

## Known Limitations

The current implementation is intentionally kept simple for educational purposes.

- The queue has a fixed capacity of 100 entries.
- Queue overflow protection is not implemented.
- Queue positions are not reused in the current linear queue design.
- Dynamically allocated nodes are not released before program termination.
- Tree construction is performed manually.
- Automatic insertion and deletion operations are not implemented.
- Tree balancing is not supported.

This implementation represents a general Binary Tree rather than a Binary Search Tree.

---

## Development Roadmap

### Core Implementation

- [x] Binary tree node structure
- [x] Dynamic node allocation
- [x] Recursive Preorder traversal
- [x] Iterative Level Order traversal
- [x] Array-based queue

### Planned Improvements

- [ ] Inorder traversal
- [ ] Postorder traversal
- [ ] Dynamic queue implementation
- [ ] Memory allocation failure handling
- [ ] Queue overflow protection
- [ ] Recursive memory deallocation
- [ ] Tree height calculation
- [ ] Total node counting
- [ ] Leaf node counting
- [ ] Tree search operations
- [ ] Node insertion and deletion
- [ ] Binary Search Tree implementation
- [ ] AVL Tree implementation
- [ ] Automated testing

---

## Learning Objectives

This project was developed to strengthen practical knowledge in the following areas:

- Data Structures and Algorithms
- Low-Level C Programming
- Pointers and Structures
- Dynamic Memory Allocation
- Stack and Heap Memory
- Recursive Algorithms
- Queue Data Structures
- Depth-First Search
- Breadth-First Search
- Algorithm Complexity Analysis
- Modular Software Development

---

## Project Philosophy

Understanding how fundamental data structures work internally is an essential part of software engineering.

Rather than relying on predefined abstractions, this project implements binary tree operations directly in C to explore memory management, pointer manipulation, and algorithmic behavior.

The repository is intended to evolve progressively as more advanced data structures and algorithms are implemented.

---

**Language:** C

**Category:** Data Structures & Algorithms

**Project Type:** Educational Implementation

**Development Status:** In Progress

---

*Built to understand not only how data structures are used, but also how they work internally.*
