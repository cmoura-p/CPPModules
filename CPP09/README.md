# CPP09 — Standard Template Library

## Description

CPP09 is the final module of the C++ curriculum at 42. It focuses on the practical application of the Standard Template Library through three independent programming challenges.

The module combines data structures, parsing, exception handling, algorithm design and performance measurement to solve problems involving historical exchange rates, mathematical expression evaluation and sorting.

## Learning Objectives

- Select appropriate STL containers for different problems.
- Process structured data from files.
- Implement ordered data lookup.
- Validate dates and numerical input.
- Evaluate mathematical expressions using a stack.
- Implement merge-insertion sorting techniques.
- Understand the Jacobsthal sequence.
- Compare algorithm execution times across different containers.

## Technologies

- C++98
- GNU Make
- Linux
- Standard Template Library (STL)

## Exercises

### ex00 — Bitcoin Exchange

Implementation of a program that calculates the historical value of a specified quantity of Bitcoin using exchange rates stored in a CSV database.

The historical exchange rates are stored in a `std::map<std::string, double>`, using dates as keys.

**Implementation details:**

- Loading exchange rates from a CSV file.
- Processing a separate input file containing dates and Bitcoin quantities.
- Parsing structured text using file streams and string streams.
- Date validation, including month lengths and leap years.
- Numerical input validation.
- Quantity range checks.
- Ordered exchange rate lookup using `std::map::lower_bound()`.
- Reporting malformed input lines.
- Rejecting dates earlier than the first available exchange rate.

#### Exchange Rate Lookup

When an exact date exists in the database, its exchange rate is used.

Otherwise, the program selects the closest available date preceding the requested date.

```text
Database:

2020-01-01 -> 7200
2020-01-03 -> 7350
2020-01-05 -> 7400

Requested date: 2020-01-04
Selected rate:  7350
```

The final value is calculated by multiplying the requested quantity by the selected exchange rate.

#### Database Requirements

The program requires a local file named `data.csv` containing historical exchange rates.

The original academic dataset is not included in this consolidated repository. A compatible dataset must be provided before running the program.

For demonstration purposes, a small synthetic dataset can be created:

```csv
date,exchange_rate
2020-01-01,7200
2020-01-03,7350
2020-01-05,7400
```

These values are illustrative and are not intended to represent verified historical market prices.

Example input file named `input.txt`:

```text
date | value
2020-01-01 | 2
2020-01-04 | 0.5
2020-01-05 | 3
```

**Compilation and usage:**

```bash
cd ex00
make
./btc input.txt
```

Expected output using the synthetic dataset:

```text
2020-01-01 => 2 = 14400
2020-01-04 => 0.5 = 3675
2020-01-05 => 3 = 22200
```

### ex01 — Reverse Polish Notation

Implementation of a calculator that evaluates mathematical expressions written in Reverse Polish Notation (RPN).

Unlike conventional infix notation, RPN places operators after their operands.

The internal data structure is a `std::stack<int>`.

**Supported operators:**

| Operator | Operation |
|---|---|
| `+` | Addition |
| `-` | Subtraction |
| `*` | Multiplication |
| `/` | Integer division |

**Implementation details:**

- Tokenization using `std::istringstream`.
- Support for single-digit input operands.
- Stack-based operand storage.
- Operator dispatch through a switch statement.
- Preservation of operand order for subtraction and division.
- Verification of operand availability.
- Division-by-zero detection.
- Validation of the final stack state.
- Rejection of expressions containing no operators.

#### Evaluation Example

Expression:

```text
8 9 * 9 -
```

Evaluation:

| Token | Stack state |
|---|---|
| 8 | [8] |
| 9 | [8, 9] |
| * | [72] |
| 9 | [72, 9] |
| - | [63] |

Final result: `63`

**Compilation and usage:**

```bash
cd ex01
make
./RPN "8 9 * 9 -"
./RPN "3 4 + 2 *"
```

Expected results:

```text
63
14
```

### ex02 — PmergeMe

Implementation of a merge-insertion sorting algorithm inspired by the Ford-Johnson algorithm.

The program sorts a sequence of non-negative integers using two STL containers:

- `std::vector<int>`
- `std::deque<int>`

Separate sorting implementations are provided for each container.

**Implementation details:**

- Command-line input parsing.
- Numerical range validation.
- Grouping elements into ordered pairs.
- Separation of larger and smaller elements.
- Recursive sorting of the main chain.
- Generation of an insertion order using the Jacobsthal sequence.
- Binary search using `std::lower_bound()`.
- Insertion of pending elements into the sorted chain.
- Handling of an unpaired element in odd-sized sequences.
- Execution time measurement using `clock()`.

#### Sorting Strategy

```text
Unsorted sequence
        |
        v
Create ordered pairs
        |
        v
Separate larger and smaller elements
        |
        v
Recursively sort the larger elements
        |
        v
Generate Jacobsthal insertion order
        |
        v
Insert pending elements using binary search
        |
        v
Insert remaining unpaired element, if present
        |
        v
Sorted sequence
```

#### Jacobsthal Sequence

The Jacobsthal sequence is defined by the recurrence:

```text
J(0) = 0
J(1) = 1

J(n) = J(n-1) + 2 * J(n-2)
```

The sequence begins with:

```text
0, 1, 1, 3, 5, 11, 21, 43, 85...
```

The implementation uses these values to generate the order in which pending elements are inserted into the main chain.

The algorithm follows the general merge-insertion strategy but searches the complete sorted chain during insertion rather than maintaining all the comparison bounds of the original Ford-Johnson algorithm.

#### Container Comparison

| Container | Characteristics |
|---|---|
| `std::vector` | Contiguous storage and random access |
| `std::deque` | Segmented storage and random access |

Both containers execute the sorting strategy independently.

The program reports the CPU time spent sorting each container in microseconds.

The measured times depend on the input sequence, compiler, hardware and execution environment.

**Compilation and usage:**

```bash
cd ex02
make
./PmergeMe 3 5 9 7 4
```

Example output:

```text
Before: 3 5 9 7 4
After: 3 4 5 7 9
Time to process a range of 5 elements with std::vector<int> : ... us
Time to process a range of 5 elements with std::deque<int> : ... us
```

To generate a larger input sequence on Linux:

```bash
./PmergeMe $(shuf -i 1-100000 -n 3000)
```

## STL Container Selection

| Exercise | Container | Purpose |
|---|---|---|
| Bitcoin Exchange | `std::map` | Ordered historical exchange rate lookup |
| Reverse Polish Notation | `std::stack` | Last-in, first-out operand management |
| PmergeMe | `std::vector` | Merge-insertion sorting |
| PmergeMe | `std::deque` | Alternative container for sorting |

Each exercise demonstrates how the characteristics of a data structure influence the design of an algorithm.

## Project Structure

```text
CPP09/
├── ex00/    # Bitcoin Exchange
├── ex01/    # Reverse Polish Notation
├── ex02/    # Merge-insertion sorting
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
| Associative containers | Historical exchange rates |
| Ordered lookup | std::map::lower_bound |
| Container adapters | Stack-based expression evaluation |
| File processing | CSV and structured input files |
| Parsing | Date, numerical and expression validation |
| Recursion | Merge-insertion sorting |
| Binary search | Pending element insertion |
| Jacobsthal sequence | Insertion ordering |
| Algorithm design | Sorting strategy |
| Performance measurement | Vector and deque comparison |
| Exception handling | Invalid input and execution errors |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

The Bitcoin Exchange exercise requires an external compatible CSV dataset for runtime execution.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
