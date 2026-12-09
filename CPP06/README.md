# CPP06 — C++ Casts

## Description

CPP06 introduces explicit type conversion in C++, exploring scalar conversions, pointer representation and runtime type identification.

The module focuses on understanding the purpose and behaviour of `static_cast`, `reinterpret_cast` and `dynamic_cast`.

## Learning Objectives

- Understand explicit type conversions.
- Convert between fundamental numerical types.
- Recognize special floating-point values.
- Understand conversion limitations and numerical ranges.
- Convert pointers to integer representations and back.
- Identify derived object types at runtime.
- Understand the different failure behaviours of pointer and reference casts.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — Conversion of Scalar Types

Implementation of a `ScalarConverter` class responsible for interpreting a string literal and displaying its representation as four scalar types:

- `char`
- `int`
- `float`
- `double`

**Implementation details:**

- Dedicated functions for identifying character, integer, float and double literals.
- Recognition of signed decimal values.
- Recognition of floating-point suffixes.
- Handling of pseudo-literals such as `nan`, `nanf`, `+inf` and `-inf`.
- Explicit conversions using `static_cast`.
- Numerical range and character displayability checks.
- Reporting invalid inputs and impossible conversions.

**Compilation and usage:**

```bash
cd ex00
make
./convert 42
./convert 42.5f
./convert a
./convert nan
```

Example output for the integer literal `42`:

```text
Integer
char: *
int: 42
float: 42.0f
double: 42.0
```

### ex01 — Serialization

Implementation of a `Serializer` class demonstrating the conversion of a pointer into an integer representation and its subsequent reconstruction.

**Implemented methods:**

```cpp
static uintptr_t serialize(Data* ptr);
static Data* deserialize(uintptr_t raw);
```

**Implementation details:**

- Conversion from `Data*` to `uintptr_t` using `reinterpret_cast`.
- Conversion from `uintptr_t` back to `Data*`.
- Preservation of the original pointer value through the conversion round trip.

```text
Data* ---- serialize() ----> uintptr_t
Data* <--- deserialize() --- uintptr_t
```

This exercise demonstrates pointer representation rather than persistent object serialization. It does not serialize the contents of the Data object into a portable file or network format.

**Compilation and usage:**

```bash
cd ex01
make
./serializer
```

### ex02 — Identify Real Type

An exercise exploring runtime type identification through a polymorphic base class and three derived classes: `A`, `B` and `C`.

**Implementation details:**

- Base class with a virtual destructor.
- Random generation of derived objects through `generate()`.
- Runtime identification through `dynamic_cast`.
- Pointer-based identification using conditional checks.
- Reference-based identification using exception handling.

The two identification methods demonstrate different behaviours when a cast fails:

| Cast type | Failure behaviour |
|---|---|
| Pointer | Returns a null pointer |
| Reference | Throws `std::bad_cast` |

The reference-based implementation catches exceptions and attempts the next derived type.

**Compilation and usage:**

```bash
cd ex02
make
./realType
```

## Casting Comparison

| Cast | Purpose | Application |
|---|---|---|
| `static_cast` | Explicit type conversion | ScalarConverter |
| `reinterpret_cast` | Low-level representation conversion | Serializer |
| `dynamic_cast` | Runtime type-checked conversion | Derived object identification |

## Project Structure

```text
CPP06/
├── ex00/    # Scalar conversions
├── ex01/    # Pointer representation
├── ex02/    # Runtime type identification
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
| Scalar conversion | Character and numerical types |
| Numerical limits | Conversion range checks |
| Pseudo-literals | NaN and infinity |
| Pointer representation | uintptr_t |
| Runtime type identification | Polymorphic object hierarchy |
| Exception handling | Failed reference casts |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
