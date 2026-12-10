
# CSC 326 - Data Structure Visualizer

## Project Overview

A menu-driven C++ application that demonstrates
fundamental data structures and visualizes their
states before and after operations.

Developed for CSC 326 at the College of Staten Island.

## Group Members

- Paul Herbst
- Freddy Deng
-

## Features

### Array / Vector
- Display indexes and values
- Search for values
- Insert at an index
- Remove at an index
- Visualize element shifting
- Display size and capacity

### Singly Linked List
- Custom nodes and pointers
- Display head and next links
- Search for values
- Insert at front, end, or after a value
- Delete front or selected value
- Clear all nodes
- Dynamic memory management

### Stack
- Custom array-based implementation
- Push and pop
- Top, empty, and size
- Overflow and underflow detection
- Balanced-delimiter application

### Circular Queue
- Custom array-based implementation
- Enqueue and dequeue
- Front and back
- Empty and size
- Circular index wraparound
- Overflow and underflow detection

## Project Structure

- main.cpp: Main program
- Input.h: Shared input validation
- Array.h / Array.cpp: Array module
- LinkedList.h / LinkedList.cpp: Linked list module
- Stack.h / Stack.cpp: Stack module
- Queue.h / Queue.cpp: Queue module

## Compilation

Requires a C++11 or newer compiler.

Compile:

    g++ -std=c++17 main.cpp Array.cpp LinkedList.cpp Stack.cpp Queue.cpp -o visualizer

Run on Windows:

    .\visualizer.exe

Run on macOS or Linux:

    ./visualizer

## Complexity Analysis

| Operation | Time | Auxiliary Space |
|---|---|---|
| Array Search | O(n) | O(1) |
| Array Insert | O(n) worst case | O(n) if reallocated |
| Array Remove | O(n) | O(1) |
| List Search | O(n) | O(1) |
| List Insert Front | O(1) | O(1) |
| List Insert End | O(n) | O(1) |
| List Insert After Value | O(n) | O(1) |
| List Delete Front | O(1) | O(1) |
| List Delete Value | O(n) | O(1) |
| List Clear | O(n) | O(1) |
| Stack Push | O(1) | O(1) |
| Stack Pop | O(1) | O(1) |
| Queue Enqueue | O(1) | O(1) |
| Queue Dequeue | O(1) | O(1) |
| Balanced Delimiters | O(n) | O(n) |

Complexities describe the underlying operations,
excluding visualization and console output.

## Representation Comparison

Vectors support constant-time indexed access but
may require shifting elements during insertion
and removal.

Linked lists require sequential traversal but
support constant-time insertion at the front.

A circular queue avoids shifting elements during
dequeue by updating its front and rear indexes.

## Representation Invariants

- Array indexes remain within valid boundaries.
- Linked list size equals the number of nodes.
- The final linked list node points to nullptr.
- Stack topIndex equals size minus one.
- Queue count remains between zero and capacity.
- Queue elements maintain FIFO ordering.

## Testing Plan

- Empty structures
- Single-element structures
- Normal insertions and removals
- Invalid menu selections
- Invalid indexes
- Present and absent search values
- Stack overflow and underflow
- Queue overflow and underflow
- Circular queue wraparound
- Balanced and unbalanced expressions

## Limitations

- Console-based interface
- Integer data structures
- Fixed stack capacity of 100
- Fixed queue capacity of 10
- Linked list operations use the first matching value

## Technologies

- C++
- Visual Studio Code
- GitHub
- Object-Oriented Programming
