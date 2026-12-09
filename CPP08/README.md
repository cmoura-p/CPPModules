# CPP08 — Templated Containers, Iterators and Algorithms

## Description

CPP08 introduces the Standard Template Library (STL), focusing on containers, iterators and generic algorithms.

The module builds upon the template concepts introduced in CPP07 and explores how standard data structures can be used and extended to solve practical programming problems.

## Learning Objectives

- Understand STL containers and their characteristics.
- Navigate containers using iterators.
- Implement generic search functions.
- Use standard library algorithms.
- Perform calculations on collections of values.
- Insert ranges of elements into containers.
- Extend standard container adapters.
- Combine templates, inheritance and exception handling.

## Technologies

- C++98
- GNU Make
- Linux
- Standard Template Library (STL)

## Exercises

### ex00 — Easy Find

Implementation of a generic `easyfind()` function that searches for an integer value within a compatible STL container.

**Implementation details:**

- Function template accepting a container and a search value.
- Use of the container's iterator type.
- Sequential traversal using `begin()` and `end()`.
- Return of an iterator pointing to the first matching element.
- Exception handling using `std::out_of_range` when the value is not found.

The active implementation performs a manual linear search using iterators.

A commented alternative demonstrates how the same operation can be implemented using `std::find()`.

**Compilation and usage:**

```bash
cd ex00
make
./easyfind
```

### ex01 — Span

Implementation of a `Span` class capable of storing a limited number of integers and calculating the shortest and longest distances between them.

The internal data structure is a `std::vector<int>`.

**Implemented methods:**

| Method | Purpose |
|---|---|
| `addNumber(int)` | Inserts an individual integer |
| `addNumber(first, last)` | Inserts a range of elements |
| `shortestSpan()` | Calculates the smallest difference |
| `longestSpan()` | Calculates the largest difference |

**Shortest span algorithm:**

1. Create a copy of the stored vector.
2. Sort the copied vector using `std::sort()`.
3. Compare consecutive elements.
4. Return the smallest difference.

Sorting the copy preserves the original insertion order.

**Longest span algorithm:**

1. Find the maximum value using `std::max_element()`.
2. Find the minimum value using `std::min_element()`.
3. Calculate the difference between them.

**Example:**

```text
Stored values:  6, 3, 17, 9, 11
Sorted values:  3, 6, 9, 11, 17

Shortest span:  2
Longest span:   14
```

**Additional implementation details:**

- Maximum storage capacity.
- Exception handling when capacity is exceeded.
- Exception handling when fewer than two elements are available.
- Generic range insertion using iterator parameters.
- Capacity verification using `std::distance()` before range insertion.

**Compilation and usage:**

```bash
cd ex01
make
./span
```

### ex02 — Mutated Abomination

Implementation of a `MutantStack<T>` class that extends the functionality of `std::stack`.

Unlike standard sequence containers, `std::stack` does not directly expose iterators. MutantStack provides iterator access while preserving the original stack operations.

**Implementation details:**

- Public inheritance from `std::stack<T>`.
- Access to the underlying protected container.
- Iterator and const iterator support.
- Implementation of `begin()` and `end()`.
- Preservation of standard stack operations.
- Delegation of copy operations to the base class.
- Separation of template declarations and implementations.

```text
std::stack<T>
      |
      |
MutantStack<T>
      |
      +-- push()
      +-- pop()
      +-- top()
      +-- size()
      +-- empty()
      +-- begin()
      +-- end()
```

The implementation exposes iterators through the underlying container rather than maintaining an additional data structure.

**Compilation and usage:**

```bash
cd ex02
make
./MutantStack
```

## STL Components

| Component | Application |
|---|---|
| `std::vector` | Integer storage in Span |
| `std::stack` | Base container adapter for MutantStack |
| Iterators | Generic traversal and range insertion |
| `std::sort` | Shortest span calculation |
| `std::min_element` | Minimum value lookup |
| `std::max_element` | Maximum value lookup |
| `std::distance` | Range size calculation |

## Project Structure

```text
CPP08/
├── ex00/
│   ├── easyfind.hpp
│   ├── main.cpp
│   └── Makefile
├── ex01/
│   ├── Span.hpp
│   ├── Span.cpp
│   ├── main.cpp
│   └── Makefile
├── ex02/
│   ├── MutantStack.hpp
│   ├── MutantStack.tpp
│   ├── main.cpp
│   └── Makefile
└── README.md
```

## Compilation

Each exercise contains its own Makefile and follows the C++98 compilation standard.

```bash
-Wall -Wextra -Werror -std=c++98
```

Exercises can also be compiled directly from the module directory:

```bash
make -C ex00
make -C ex01
make -C ex02
```

| Target | Description |
|---|---|
| `make` | Compile the exercise. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and executable. |
| `make re` | Clean and rebuild the exercise. |

## Key Concepts

| Concept | Application |
|---|---|
| STL containers | Data storage and organization |
| Iterators | Container traversal |
| Generic programming | Container-independent search |
| Standard algorithms | Sorting and numerical comparisons |
| Range insertion | Adding multiple elements |
| Container adapters | Stack extension |
| Inheritance | MutantStack |
| Const correctness | Const iterator access |
| Exception handling | Invalid searches and capacity limits |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

The source code includes demonstration programs for container searching, span calculations and iterable stack behaviour.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
