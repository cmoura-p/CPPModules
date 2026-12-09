# CPP04 — Subtype Polymorphism, Abstract Classes and Interfaces

## Description

CPP04 is the fifth module of the C++ curriculum at 42. It introduces subtype polymorphism, virtual functions, abstract classes and dynamic resource management within class hierarchies.

Building upon the inheritance concepts introduced in CPP03, this module explores runtime polymorphism and the responsibilities involved in managing dynamically allocated resources in derived classes.

## Learning Objectives

- Understand subtype polymorphism.
- Implement virtual member functions.
- Understand static and dynamic binding.
- Use virtual destructors in polymorphic class hierarchies.
- Distinguish between shallow and deep copies.
- Manage dynamically allocated resources.
- Implement abstract classes and pure virtual functions.
- Apply the Orthodox Canonical Form to classes that own dynamic resources.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — Polymorphism

An introduction to runtime polymorphism through a hierarchy of animal classes.

The base class `Animal` defines common attributes and behaviour, while the derived classes `Dog` and `Cat` provide specialized implementations.

**Implementation details:**

- Public inheritance from `Animal`.
- Protected attribute representing the animal type.
- Virtual `makeSound()` member function.
- Virtual destructor in the base class.
- Specialized animal sounds in derived classes.
- Dynamic dispatch through base class pointers.
- Diagnostic messages demonstrating object lifetime.

The exercise also implements a second hierarchy using `WrongAnimal` and `WrongCat` to demonstrate the consequences of omitting virtual functions.

```text
          Animal                  WrongAnimal
             |                         |
       +-----+-----+                   |
       |           |                   |
      Dog         Cat               WrongCat
```

When `makeSound()` is called through an `Animal` pointer, the implementation corresponding to the actual object type is selected at runtime.

In contrast, calling the non-virtual `makeSound()` through a `WrongAnimal` pointer selects the base class implementation.

The WrongAnimal hierarchy also illustrates why a virtual destructor is necessary when deleting derived objects through base class pointers.

**Compilation and usage:**

```bash
cd ex00
make
./Animal
```

### ex01 — I Don't Want to Set the World on Fire

An extension of the animal hierarchy introducing dynamically allocated resources and deep copying.

A new `Brain` class is implemented, containing an array of 100 strings representing ideas.

Each Dog and Cat owns an independently allocated Brain object.

**Brain implementation:**

- Fixed-size array of 100 `std::string` objects.
- Default initialization of ideas.
- Copy constructor and copy assignment operator.
- Indexed access through `setIdea()` and `getIdea()`.
- Index range validation.

**Dog and Cat implementation:**

- Dynamic Brain allocation during construction.
- Independent Brain allocation during copy construction.
- Deep copying of Brain contents.
- Self-assignment verification.
- Allocation of a replacement Brain before releasing the existing resource during copy assignment.
- Explicit resource release in destructors.
- Delegation of base class copy operations.

#### Deep Copy vs. Shallow Copy

A shallow copy of a pointer would result in two objects sharing the same dynamically allocated Brain.

```text
Shallow copy:

Original Cat ----+
                 +----> Brain
Copied Cat ------+
```

The implemented deep copy creates an independent Brain for each object.

```text
Deep copy:

Original Cat ---------> Brain A

Copied Cat -----------> Brain B
```

This allows the copied object's ideas to be modified independently of the original object.

#### Included Test Scenarios

The main program includes demonstrations of:

- Dynamic creation and destruction of individual animals.
- Creation of an array containing two Dogs and two Cats.
- Polymorphic calls to `makeSound()`.
- Destruction through base class pointers.
- Deep copying of Cat objects.
- Comparison of Brain memory addresses.
- Independent modification of copied ideas.
- Writing and reading all 100 ideas in a Dog's Brain.

**Compilation and usage:**

```bash
cd ex01
make
./Animal
```

### ex02 — Abstract Class

A further extension of the animal hierarchy, transforming the base class into an abstract class named `AAnimal`.

The abstract class defines a common contract for derived animal classes without allowing direct instantiation.

**Implementation details:**

- Abstract base class `AAnimal`.
- Pure virtual `makeSound()` member function.
- Virtual destructor.
- Concrete implementations in Dog and Cat.
- Preservation of the Brain ownership and deep-copy mechanisms.
- Polymorphic manipulation through abstract base class pointers.

The pure virtual function is declared as:

```cpp
virtual void makeSound() const = 0;
```

This declaration makes `AAnimal` abstract and requires concrete derived classes to provide an implementation of `makeSound()`.

```text
         AAnimal
        (abstract)
             |
       +-----+-----+
       |           |
      Dog         Cat
       |           |
     Brain       Brain
```

The abstract class can be used as a pointer or reference type, but cannot be instantiated directly.

**Compilation and usage:**

```bash
cd ex02
make
./Animal
```

## Class Responsibilities

| Class | Responsibility |
|---|---|
| `Animal` | Common animal attributes and polymorphic behaviour |
| `Dog` | Specialized sound and Brain ownership |
| `Cat` | Specialized sound and Brain ownership |
| `Brain` | Storage and management of 100 ideas |
| `WrongAnimal` | Demonstration of non-virtual behaviour |
| `WrongCat` | Demonstration of static binding |
| `AAnimal` | Abstract contract for concrete animal classes |

## Progression Across Exercises

| Feature | ex00 | ex01 | ex02 |
|---|---|---|---|
| Inheritance | Yes | Yes | Yes |
| Virtual functions | Yes | Yes | Yes |
| Virtual destructor | Yes | Yes | Yes |
| Runtime polymorphism | Yes | Yes | Yes |
| Dynamic Brain allocation | — | Yes | Yes |
| Deep copying | — | Yes | Yes |
| Abstract base class | — | — | Yes |
| Pure virtual functions | — | — | Yes |

## Project Structure

```text
CPP04/
├── ex00/    # Runtime polymorphism
├── ex01/    # Dynamic resources and deep copying
├── ex02/    # Abstract classes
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
| Subtype polymorphism | Animal class hierarchy |
| Dynamic binding | Virtual `makeSound()` calls |
| Static binding | WrongAnimal demonstration |
| Virtual destructors | Polymorphic resource cleanup |
| Composition | Brain ownership in Dog and Cat |
| Deep copying | Independent Brain objects |
| Resource management | Dynamic allocation and deallocation |
| Abstract classes | AAnimal |
| Pure virtual functions | Mandatory sound implementation |
| Orthodox Canonical Form | Object copying and resource ownership |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

The source code includes demonstration scenarios covering polymorphic behaviour, object destruction, deep copying and independent resource ownership.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
