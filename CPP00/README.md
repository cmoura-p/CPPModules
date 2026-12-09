# CPP00 — Introduction to C++

## Description

CPP00 is the first module of the C++ curriculum at 42. It introduces the transition from procedural programming in C to object-oriented programming in C++, focusing on basic language features, classes, objects and standard library utilities.

## Learning Objectives

- Understand basic C++ syntax and namespaces.
- Work with standard input and output streams.
- Manipulate strings using `std::string`.
- Define classes, objects and member functions.
- Understand encapsulation and access modifiers.
- Use constructors, destructors and initialization lists.
- Organize source code into header and implementation files.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — Megaphone

A command-line program that converts lowercase ASCII characters to uppercase and displays the resulting text.

**Implementation details:**

- Command-line argument processing.
- String manipulation using `std::string`.
- Character conversion through ASCII arithmetic.
- Standard output using `std::cout`.
- Default message when no arguments are provided.

**Compilation and usage:**

```bash
cd ex00
make
./megaphone "Hello World"
```

Expected output:

```text
HELLO WORLD
```

Without arguments:

```bash
./megaphone
```

```text
* LOUD AND UNBEARABLE FEEDBACK NOISE *
```

### ex01 — My Awesome PhoneBook

An interactive command-line phonebook that stores and manages up to eight contacts using a fixed-size collection.

Each contact contains:

- First name
- Last name
- Nickname
- Phone number
- Darkest secret

The application supports three commands:

| Command | Description |
|---|---|
| `ADD` | Create a new contact. |
| `SEARCH` | Display stored contacts and select one by index. |
| `EXIT` | Terminate the application. |

**Implementation details:**

- `PhoneBook` class responsible for contact storage and management.
- `ContactList` class responsible for individual contact information and display.
- Circular indexing using modulo arithmetic to replace the oldest contact when the phonebook reaches its capacity.
- Validation of empty contact fields.
- Contact selection through numeric index parsing and range validation.
- Formatted contact summaries using ten-character columns.
- Truncation of long fields with a trailing dot.
- End-of-file and SIGQUIT handling.
- Temporary, in-memory contact storage without persistent files.

**Compilation and usage:**

```bash
cd ex01
make
./phonebook
```

## Project Structure

```text
CPP00/
├── ex00/
│   ├── Makefile
│   └── megaphone.cpp
├── ex01/
│   ├── Makefile
│   ├── main.cpp
│   ├── contactList.cpp
│   ├── contactList.hpp
│   ├── phoneBook.cpp
│   ├── phoneBook.hpp
│   ├── utils.cpp
│   └── utils.hpp
└── README.md
```

## Compilation

Each exercise has an independent Makefile and is compiled using the C++98 standard with strict compiler warnings:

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
| Standard streams | Console input and output |
| String manipulation | Text conversion and contact information |
| Classes and objects | PhoneBook and ContactList |
| Encapsulation | Contact information management |
| Circular indexing | Fixed-capacity contact storage |
| Input validation | Contact creation and selection |
| Modular design | Separation of responsibilities across source files |

## Validation

Both exercises were successfully recompiled during the CPPModules repository consolidation.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
