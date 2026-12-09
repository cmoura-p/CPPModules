# CPP01 — Memory Allocation, References, Pointers and Switch Statements

## Description

CPP01 is the second module of the C++ curriculum at 42. It introduces memory management, object lifetime, pointers, references, file manipulation and pointers to member functions.

The module builds upon the object-oriented programming fundamentals introduced in CPP00, with particular emphasis on resource management and relationships between objects.

## Learning Objectives

- Understand stack and heap allocation.
- Manage dynamically allocated objects using `new` and `delete`.
- Understand object lifetime and destructor calls.
- Distinguish between pointers and references.
- Establish relationships between objects.
- Manipulate files using C++ streams.
- Use pointers to member functions.
- Understand switch statements and intentional fallthrough.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — BraiiiiiiinnnzzzZ

An introduction to object allocation through a `Zombie` class.

**Implementation details:**

- `newZombie()` dynamically allocates a Zombie object on the heap and returns its address.
- `randomChump()` creates a local Zombie object with automatic storage duration.
- `announce()` displays the Zombie's message.
- Dynamically allocated objects are explicitly released using `delete`.
- Local objects are automatically destroyed when they leave their scope.

**Compilation and usage:**

```bash
cd ex00
make
./Zombie
```

### ex01 — Moar brainz!

An extension of the previous exercise, introducing dynamic allocation of arrays of objects.

**Implementation details:**

- `zombieHorde()` creates an array of Zombie objects using `new[]`.
- Each Zombie is initialized with the same name.
- Invalid array sizes are rejected.
- The main program creates a horde of seven Zombies.
- Allocated memory is released using `delete[]`.

**Compilation and usage:**

```bash
cd ex01
make
./Zombie
```

### ex02 — HI THIS IS BRAIN

A demonstration of the relationship between a variable, a pointer and a reference.

The program creates a string and accesses it through three different mechanisms:

- `stringVLU`: the original string.
- `stringPTR`: a pointer to the string.
- `stringREF`: a reference to the string.

The program displays the address and content of the same object through all three mechanisms, demonstrating that they refer to the same underlying string.

**Compilation and usage:**

```bash
cd ex02
make
./brain
```

### ex03 — Unnecessary Violence

An exercise exploring relationships between objects through three classes: `Weapon`, `HumanA` and `HumanB`.

**Implementation details:**

- `Weapon` encapsulates a weapon type that can be modified.
- `HumanA` receives a Weapon reference during construction and stores its address internally.
- `HumanB` can be constructed without a weapon and receive one later through `setWeapon()`.
- `HumanB` checks whether a weapon has been assigned before attacking.
- Both human classes access the original Weapon object rather than maintaining independent copies.
- Changes to the weapon type are reflected in subsequent attacks.

**Compilation and usage:**

```bash
cd ex03
make
./main
```

### ex04 — Sed is for Losers

A simplified text replacement utility that reads a file, replaces occurrences of a specified string and writes the result to a new file.

The original file remains unchanged.

**Implementation details:**

- Command-line argument validation.
- Input and output file streams using `std::ifstream` and `std::ofstream`.
- Reading the entire file using `std::istreambuf_iterator`.
- Searching for occurrences using `std::string::find()`.
- Constructing the replacement text using `std::string::append()`.
- Handling file-opening errors and empty arguments.
- Reporting when no matching text is found.

The replacement algorithm does not use `std::string::replace()`.

**Compilation and usage:**

```bash
cd ex04
make
```

Usage:

```bash
./main <filename> <s1> <s2>
```

Example:

```bash
printf "Hello World\nHello C++\n" > input.txt
./main input.txt Hello Welcome
cat input.txt.replace
```

Expected output:

```text
Welcome World
Welcome C++
```

### ex05 — Harl 2.0

An introduction to pointers to member functions through a complaint management system.

The `Harl` class implements four complaint levels:

- DEBUG
- INFO
- WARNING
- ERROR

**Implementation details:**

- An array of pointers to member functions is initialized in the constructor.
- Each complaint level is associated with its corresponding member function.
- `complain()` searches for the requested level and invokes the appropriate function.
- Invalid complaint levels produce a default message.

The implementation avoids a chain of conditional statements for dispatching complaint functions.

**Compilation and usage:**

```bash
cd ex05
make
./main
```

The main program demonstrates all four complaint levels and an invalid level.

### ex06 — Harl Filter

An extension of Harl 2.0 that introduces complaint filtering through switch statements and intentional fallthrough.

Instead of displaying only one complaint, the program displays the selected severity level and all subsequent levels.

| Input | Complaint levels displayed |
|---|---|
| `DEBUG` | DEBUG, INFO, WARNING, ERROR |
| `INFO` | INFO, WARNING, ERROR |
| `WARNING` | WARNING, ERROR |
| `ERROR` | ERROR |
| Unknown level | Default message |

**Implementation details:**

- Mapping complaint strings to numeric codes.
- Dispatching complaints through a `switch` statement.
- Reusing pointers to member functions.
- Intentional fallthrough between consecutive cases.
- Explicit fallthrough comments to maintain compatibility with modern GCC warning checks while preserving C++98 compatibility.

**Compilation and usage:**

```bash
cd ex06
make
./harlFilter WARNING
```

## Project Structure

```text
CPP01/
├── ex00/    # Individual Zombie allocation
├── ex01/    # Dynamic arrays of Zombies
├── ex02/    # Pointers and references
├── ex03/    # Relationships between objects
├── ex04/    # File manipulation
├── ex05/    # Pointers to member functions
├── ex06/    # Switch statements and filtering
└── README.md
```

Each exercise contains its own source files and Makefile.

## Compilation

The exercises follow the C++98 standard and use strict compiler warnings.

```bash
-Wall -Wextra -Werror -std=c++98
```

Available Makefile targets:

| Target | Description |
|---|---|
| `make` | Compile the exercise. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and executable. |
| `make re` | Clean and rebuild the exercise. |

## Key Concepts

| Concept | Application |
|---|---|
| Automatic storage duration | Local Zombie objects |
| Dynamic allocation | Heap-allocated Zombies |
| Array allocation | Zombie horde |
| Object lifetime | Constructors and destructors |
| Pointers and references | Accessing existing objects |
| Object relationships | Human and Weapon classes |
| File streams | Reading and writing files |
| Stream iterators | Reading complete file contents |
| Member function pointers | Complaint dispatching |
| Switch and fallthrough | Severity-based complaint filtering |

## Validation

All seven exercises were successfully compiled during the CPPModules repository consolidation.

The Harl Filter exercise was additionally tested with the four supported complaint levels and an unknown level.

A compiler compatibility adjustment was introduced to explicitly document intentional fallthrough without changing the original program logic or disabling compiler warnings.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
