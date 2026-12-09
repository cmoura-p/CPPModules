# CPP07 — C++ Templates

## Description

CPP07 introduces generic programming through function templates and class templates.

The module explores how reusable algorithms and data structures can operate on different data types without requiring separate implementations for each type.

## Learning Objectives

- Understand function and class templates.
- Implement type-independent algorithms.
- Understand template instantiation and type deduction.
- Apply generic functions to arrays.
- Implement a dynamically allocated generic array.
- Combine templates with operator overloading and exception handling.
- Understand const correctness in generic programming.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — Start with a Few Functions

Implementation of generic utility functions using function templates.

The main functions are:

| Function | Purpose |
|---|---|
| `swap()` | Exchanges the values of two variables |
| `min()` | Returns the smaller value |
| `max()` | Returns the larger value |

**Implementation details:**

- Template type parameters.
- Reference parameters for modifying existing values.
- Const references for comparison operations.
- Reusable comparison and exchange logic.
- Function template definitions in `whatever.hpp`.

The functions can operate on compatible types supporting the required comparison and assignment operations.

**Compilation and usage:**

```bash
cd ex00
make
./whatever
```

### ex01 — Iter

Implementation of a generic function that applies a supplied operation to each element of an array.

The function uses two template parameters:

```cpp
template <typename T, typename F>
void iter(T const* array, size_t length, F exec);
```

**Implementation details:**

- Generic array element type.
- Generic callable parameter.
- Sequential iteration over array elements.
- Const access to array contents.
- Reusable templated printing functions.

The implementation demonstrates how traversal logic can be separated from the operation performed on each element.

The active implementation provides read-only access to array elements.

**Compilation and usage:**

```bash
cd ex01
make
./iter
```

### ex02 — Array

Implementation of a generic `Array<T>` class that manages a dynamically allocated array of elements.

**Implementation details:**

- Default construction of an empty array.
- Parameterized construction with a specified size.
- Value initialization of newly allocated elements.
- Independent storage during copy construction and copy assignment.
- Self-assignment verification.
- Resource release through `delete[]`.
- Overloaded subscript operators for const and non-const access.
- Bounds checking through `std::out_of_range`.
- A `size()` method returning the number of elements.

Example usage:

```cpp
Array<int> numbers(3);

numbers[0] = 10;
numbers[1] = 20;
numbers[2] = 30;

Array<int> copy(numbers);
copy[0] = 99;
```

The copied array owns independent storage, so modifying its elements does not modify the original integer array.

#### Template Organization

The Array class separates its declaration and implementation into two files:

```text
Array.hpp    # Class template declaration
Array.tpp    # Template member function definitions
```

This organization keeps the template implementation accessible during compilation while separating the class interface from its member function definitions.

**Compilation and usage:**

```bash
cd ex02
make
./Array
```

## Project Structure

```text
CPP07/
├── ex00/    # Generic utility functions
├── ex01/    # Generic array iteration
├── ex02/    # Generic Array class
└── README.md
```

## Compilation

Each exercise contains its own Makefile and follows the C++98 compilation standard.

| Target | Description |
|---|---|
| `make` | Compile the exercise. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and executable. |
| `make re` | Clean and rebuild the exercise. |

## Key Concepts

| Concept | Application |
|---|---|
| Function templates | swap, min and max |
| Multiple template parameters | iter |
| Generic callables | Array element processing |
| Class templates | Array |
| Dynamic allocation | Generic array storage |
| Deep copying | Independent array storage |
| Operator overloading | Indexed element access |
| Const correctness | Read-only iteration and array access |
| Exception handling | Out-of-range indices |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
