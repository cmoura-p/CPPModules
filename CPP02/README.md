# CPP02 — Ad-hoc Polymorphism, Operator Overloading and Orthodox Canonical Form

## Description

CPP02 is the third module of the C++ curriculum at 42. It introduces ad-hoc polymorphism, operator overloading, the Orthodox Canonical Form and fixed-point arithmetic.

Throughout the module, a custom `Fixed` class is progressively developed, starting with basic object construction and evolving into a numerical type capable of performing arithmetic, comparisons and geometric calculations.

## Learning Objectives

- Understand the Orthodox Canonical Form.
- Implement copy constructors and copy assignment operators.
- Understand fixed-point number representation.
- Convert between integer, floating-point and fixed-point values.
- Overload arithmetic, comparison and stream operators.
- Implement prefix and postfix increment and decrement operators.
- Understand const correctness.
- Implement static member functions.
- Apply custom numerical types to geometric problems.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — My First Class in Orthodox Canonical Form

An introduction to the Orthodox Canonical Form through the implementation of a basic `Fixed` class.

The class implements the four fundamental member functions:

- Default constructor.
- Copy constructor.
- Copy assignment operator.
- Destructor.

**Implementation details:**

- Internal integer representation of a fixed-point value.
- Initialization of the stored value to zero.
- Copying the internal state between objects.
- Self-assignment verification.
- Diagnostic messages to observe object construction, copying and destruction.

**Compilation and usage:**

```bash
cd ex00
make
./Fixed
```

### ex01 — Towards a More Useful Fixed-Point Number Class

An extension of the `Fixed` class that introduces numerical conversions and formatted output.

The fixed-point representation uses eight fractional bits, providing a scaling factor of 256.

**Implementation details:**

- Constructor accepting an integer value.
- Constructor accepting a floating-point value.
- Conversion to fixed-point representation using scaling and rounding.
- Bitwise shift operations.
- `toFloat()` and `toInt()` conversion methods.
- Overloading the stream insertion operator `<<` to display fixed-point values.

The relationship between the internal representation and the numerical value is:

```text
Scale = 2^8 = 256

Fixed-point value = Raw integer / 256

Smallest representable step = 1 / 256
                            = 0.00390625
```

**Compilation and usage:**

```bash
cd ex01
make
./Fixed
```

### ex02 — Now We're Talking

A further extension of the `Fixed` class, introducing operator overloading to support natural numerical expressions.

**Implemented operators:**

| Category | Operators |
|---|---|
| Comparison | `>`, `<`, `>=`, `<=`, `==`, `!=` |
| Arithmetic | `+`, `-`, `*`, `/` |
| Increment | Prefix and postfix `++` |
| Decrement | Prefix and postfix `--` |
| Assignment | `=` |
| Stream insertion | `<<` |

**Implementation details:**

- Comparison of fixed-point values through their internal integer representation.
- Addition and subtraction directly on raw values.
- Multiplication and division with bitwise scaling adjustments.
- Prefix operators returning a reference to the modified object.
- Postfix operators returning a copy of the previous value.
- Increment and decrement by the smallest representable fixed-point step.
- Static `min()` and `max()` methods with const and non-const overloads.

Arithmetic operations are performed using the internal fixed-point representation.

**Compilation and usage:**

```bash
cd ex02
make
./overloadop
```

### ex03 — BSP

A geometric exercise that uses the previously developed `Fixed` class to determine whether a point lies strictly inside a triangle.

Although the exercise is named BSP, the implemented solution uses a triangle-area comparison method.

**Implementation details:**

- A `Point` class representing two-dimensional coordinates.
- Constant fixed-point attributes for the X and Y coordinates.
- Coordinate initialization through constructors.
- Copy construction of immutable coordinates.
- Overloading the stream insertion operator to display points.
- Calculation of triangle areas using fixed-point arithmetic.
- Comparison between the original triangle area and the sum of three subtriangle areas.
- Rejection of points producing a zero-area subtriangle.

Given a triangle ABC and a point P, the algorithm calculates:

```text
Original area = Area(ABC)

Combined area = Area(ABP)
              + Area(ACP)
              + Area(BCP)
```

A point is classified as inside when the combined area matches the original area within the implemented fixed-point comparison and none of the subtriangle areas is zero.

Points on the edges or vertices are intended to be excluded.

The calculation is subject to the precision limitations of the fixed-point representation.

**Compilation and usage:**

```bash
cd ex03
make
./point
```

The main program defines a triangle and evaluates four different points.

## Project Structure

```text
CPP02/
├── ex00/    # Orthodox Canonical Form
├── ex01/    # Fixed-point conversions
├── ex02/    # Operator overloading
├── ex03/    # Geometric calculations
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
| Orthodox Canonical Form | Object construction, copying and destruction |
| Ad-hoc polymorphism | Function and operator overloading |
| Fixed-point arithmetic | Numerical representation |
| Bitwise operations | Scaling and numerical conversions |
| Operator overloading | Custom numerical expressions |
| Const correctness | Immutable coordinates and const methods |
| Static member functions | Minimum and maximum comparisons |
| Geometric algorithms | Point-in-triangle classification |

## Validation

All four exercises were successfully recompiled during the CPPModules repository consolidation.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
