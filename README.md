# CPPModules

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?logo=cplusplus)
![Standard](https://img.shields.io/badge/Standard-C%2B%2B98-blue)
![Modules](https://img.shields.io/badge/Modules-10-green)
![Exercises](https://img.shields.io/badge/Exercises-35-green)
![42](https://img.shields.io/badge/42-Porto-black?logo=42)

## Description

CPPModules is a collection of 35 C++ exercises developed throughout the Common Core curriculum at 42 Porto.

The repository brings together all ten C++ modules, from CPP00 to CPP09, documenting a progressive learning journey through object-oriented programming, memory management, polymorphism, exception handling, generic programming, data structures and algorithm design.

Each module builds upon the concepts introduced in previous modules, gradually increasing the complexity of the programming challenges.

All exercises were developed using the C++98 standard, with an emphasis on understanding the fundamental principles of the language before adopting modern C++ features.

## Learning Objectives

- Develop a solid foundation in object-oriented programming.
- Understand object lifecycles and memory management.
- Apply encapsulation, inheritance, abstraction and polymorphism.
- Implement operator overloading and canonical class forms.
- Develop structured exception-handling mechanisms.
- Understand explicit type conversions and runtime type identification.
- Implement reusable solutions through generic programming.
- Explore the Standard Template Library (STL).
- Select appropriate data structures and algorithms.
- Analyze and compare algorithm performance.

## Technologies

| Technology | Application |
|---|---|
| C++98 | Programming language and standard |
| GNU Make | Build automation |
| Linux | Development and execution environment |
| C++ Standard Library | Standard utilities and functionality |
| STL | Containers, iterators and algorithms |
| Git | Version control |

## Modules Overview

### Part I — Object-Oriented Programming Foundations

| Module | Topic | Exercises |
|---|---|---:|
| [CPP00](./CPP00/README.md) | Namespaces, classes, member functions and basic C++ concepts | 2 |
| [CPP01](./CPP01/README.md) | Memory allocation, pointers, references and member function pointers | 7 |
| [CPP02](./CPP02/README.md) | Ad-hoc polymorphism, operator overloading and canonical class form | 4 |
| [CPP03](./CPP03/README.md) | Inheritance | 3 |
| [CPP04](./CPP04/README.md) | Subtype polymorphism, abstract classes and interfaces | 3 |
| **Total** | | **19** |

### Part II — Advanced C++ and Generic Programming

| Module | Topic | Exercises |
|---|---|---:|
| [CPP05](./CPP05/README.md) | Repetition and exceptions | 4 |
| [CPP06](./CPP06/README.md) | C++ casts | 3 |
| [CPP07](./CPP07/README.md) | C++ templates | 3 |
| [CPP08](./CPP08/README.md) | Templated containers, iterators and algorithms | 3 |
| [CPP09](./CPP09/README.md) | Standard Template Library | 3 |
| **Total** | | **16** |

## Learning Progression

```text
CPP00 — Classes and encapsulation
          |
CPP01 — Memory management
          |
CPP02 — Operator overloading
          |
CPP03 — Inheritance
          |
CPP04 — Polymorphism and abstraction
          |
CPP05 — Exception handling
          |
CPP06 — Type conversions
          |
CPP07 — Generic programming
          |
CPP08 — Containers and iterators
          |
CPP09 — STL and algorithm design
```

The modules progressively transition from fundamental language features to more complex programming techniques, combining previously acquired knowledge into increasingly sophisticated solutions.

## Selected Implementations

The following exercises illustrate some of the main technical challenges addressed throughout the modules.

### Fixed-Point Arithmetic — CPP02

Implementation of a fixed-point numerical class supporting arithmetic operations, comparisons, conversions and operator overloading.

The module also applies fixed-point arithmetic to a geometric point-in-triangle problem.

[Explore CPP02](./CPP02/README.md)

### Polymorphism and Deep Copying — CPP04

Implementation of an animal class hierarchy demonstrating virtual functions, abstract classes, dynamic allocation and independent object copies.

[Explore CPP04](./CPP04/README.md)

### Bureaucratic Form System — CPP05

An object-oriented system combining custom exceptions, authorization rules, abstract classes and dynamic creation of specialized forms through a function-pointer dispatch table.

[Explore CPP05](./CPP05/README.md)

### Generic Array — CPP07

Implementation of a class template providing dynamic array storage, independent copying, indexed access, bounds checking and const correctness.

[Explore CPP07](./CPP07/README.md)

### Iterable Stack — CPP08

Extension of the standard stack container adapter to provide iterator access through its underlying container while preserving its original stack operations.

[Explore CPP08](./CPP08/README.md)

### Bitcoin Exchange — CPP09

Processing historical exchange rate data using an ordered associative container, structured file parsing and date-based lookup.

[Explore CPP09](./CPP09/README.md#ex00--bitcoin-exchange)

### Reverse Polish Notation — CPP09

Implementation of a stack-based mathematical expression evaluator with operand validation, arithmetic operations and exception handling.

[Explore CPP09](./CPP09/README.md#ex01--reverse-polish-notation)

### Merge-Insertion Sorting — CPP09

Implementation of a sorting strategy inspired by the Ford-Johnson algorithm, combining recursive sorting, Jacobsthal insertion ordering and binary search.

The implementation compares sorting execution times using `std::vector` and `std::deque`.

[Explore CPP09](./CPP09/README.md#ex02--pmergeme)

## Project Structure

```text
CPPModules/
├── CPP00/
│   ├── ex00/
│   ├── ex01/
│   └── README.md
├── CPP01/
├── CPP02/
├── CPP03/
├── CPP04/
├── CPP05/
├── CPP06/
├── CPP07/
├── CPP08/
├── CPP09/
├── .gitignore
└── README.md
```

Each module contains its own README, describing its learning objectives, exercises, implementation details and compilation instructions.

Each exercise is self-contained and includes an independent Makefile.

## Installation and Compilation

### Requirements

- Linux environment
- C++ compiler with C++98 support
- GNU Make
- Git

### Clone the Repository

```bash
git clone https://github.com/cmoura-p/CPPModules.git
cd CPPModules
```

### Compile an Exercise

Navigate to the desired exercise directory:

```bash
cd CPP00/ex00
make
```

Run the generated executable:

```bash
./megaphone "Hello, C++!"
```

Alternatively, compile an exercise directly from the repository root:

```bash
make -C CPP00/ex00
./CPP00/ex00/megaphone "Hello, C++!"
```

### Compiler Flags

The exercises are compiled using the C++98 standard and strict compiler warnings:

```bash
-Wall -Wextra -Werror -std=c++98
```

### Makefile Targets

| Target | Description |
|---|---|
| `make` | Compile the exercise |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and executables |
| `make re` | Clean and rebuild the exercise |

For exercise-specific execution instructions, refer to the corresponding module documentation.

## Validation

All ten modules were completed as part of the 42 Porto Common Core curriculum.

During repository consolidation, all 35 exercises were successfully recompiled.

The repository contains demonstration programs covering the concepts introduced in each module.

Compilation validation does not replace comprehensive runtime testing. Some exercises may require additional input files or exercise-specific execution conditions.

In particular, the Bitcoin Exchange exercise requires a compatible external CSV dataset. Instructions and a synthetic example are provided in the CPP09 documentation.

## Repository Organization

This repository consolidates the C++ modules originally developed across two separate repositories into a single, structured portfolio.

The consolidation includes:

- A consistent directory naming convention.
- Individual documentation for all ten modules.
- Independent compilation for each exercise.
- Centralized Git ignore rules.
- Exclusion of compiled executables and temporary build files.
- Exclusion of academic subject documents from the current source tree.
- Compilation verification of all exercises.

The objective is to provide a clear and accessible overview of the complete C++ learning journey.

## Author

**[cmoura-p](https://github.com/cmoura-p)**

Software Developer | 42 Porto | Common Core Graduate

---

Developed as part of the 42 Porto Common Core curriculum.
