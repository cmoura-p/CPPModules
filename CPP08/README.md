# CPP08

This repository contains the CPP Module 08 exercises from the 42 C++ curriculum.
Each exercise is isolated in its own folder and has an independent Makefile.

## Project Structure

- ex00: easyfind template utility for searching a value inside STL containers.
- ex01: Span class to store integers and compute shortest/longest spans.
- ex02: MutantStack class exposing iterators on top of std::stack.

Current tree:

```text
CPP08/
├── ex00/
│   ├── easyfind.hpp
│   ├── main.cpp
│   └── Makefile
├── ex01/
│   ├── main.cpp
│   ├── Makefile
│   ├── Span.cpp
│   └── Span.hpp
├── ex02/
│   ├── main.cpp
│   ├── Makefile
│   ├── MutantStack.hpp
│   ├── MutantStack.tpp
│   └── teste.hpp
└── m08subject.pdf
```

## Requirements

- Linux or macOS terminal
- C++ compiler with C++98 support (for example: c++)
- make

The Makefiles compile with:

- -Wall -Wextra -Werror -std=c++98

## Build And Run

You can build each exercise from the project root using make -C.

### ex00

```bash
make -C ex00
./ex00/easyfind
```

### ex01

```bash
make -C ex01
./ex01/span
```

### ex02

```bash
make -C ex02
./ex02/MutantStack
```

## Common Make Targets

Each exercise Makefile provides the same targets:

- all (default build)
- clean (remove object files)
- fclean (remove objects and binary)
- re (full rebuild)

Examples:

```bash
make -C ex01 clean
make -C ex02 fclean
make -C ex00 re
```

## Notes

- Each folder is self-contained, so you can also enter ex00, ex01, or ex02 and run make directly.
- The main.cpp files already include demonstration tests for each exercise.
