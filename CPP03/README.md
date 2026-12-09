# CPP03 — Inheritance

## Description

CPP03 is the fourth module of the C++ curriculum at 42. It introduces inheritance, class hierarchies, code reuse and the relationships between base and derived classes.

The module develops a collection of robotic characters with shared attributes and behaviours, progressively extending a base class through specialized derived classes.

## Learning Objectives

- Understand inheritance in C++.
- Establish relationships between base and derived classes.
- Reuse existing attributes and member functions.
- Understand protected access modifiers.
- Specialize inherited behaviour.
- Understand constructor and destructor execution order.
- Apply the Orthodox Canonical Form to derived classes.
- Delegate copy operations to the base class.

## Technologies

- C++98
- GNU Make
- Linux
- C++ Standard Library

## Exercises

### ex00 — Aaaaand... OPEN!

An introduction to the `ClapTrap` class, which represents a robotic character capable of attacking, receiving damage and repairing itself.

Each ClapTrap has four attributes:

| Attribute | Initial value |
|---|---|
| Name | Provided during construction |
| Hit points | 10 |
| Energy points | 10 |
| Attack damage | 0 |

**Implemented member functions:**

- `attack()`: displays an attack message and consumes one energy point.
- `takeDamage()`: reduces the character's hit points.
- `beRepaired()`: restores hit points and consumes one energy point.

**Implementation details:**

- Default and parameterized constructors.
- Copy constructor and copy assignment operator.
- Self-assignment verification.
- Hit point and energy point checks before attacking or repairing.
- Hit points are intended to remain non-negative.
- Diagnostic messages describing actions and object lifetime.

The main program creates multiple ClapTrap objects and demonstrates different combinations of attacks, damage and repairs.

**Compilation and usage:**

```bash
cd ex00
make
./ClapTrap
```

### ex01 — Serena, My Love!

An extension of the previous exercise introducing `ScavTrap`, a specialized class derived from `ClapTrap` through public inheritance.

ScavTrap reuses the attributes and member functions of the base class while introducing its own initial values and specialized behaviour.

| Attribute | Initial value |
|---|---|
| Hit points | 100 |
| Energy points | 50 |
| Attack damage | 20 |

**Implementation details:**

- Public inheritance from `ClapTrap`.
- Access to inherited protected attributes.
- Explicit invocation of base class constructors.
- Specialized implementation of `attack()`.
- Reuse of inherited `takeDamage()` and `beRepaired()` methods.
- Delegation of copy construction and copy assignment to the base class.
- Additional `guardGate()` method announcing Gate Keeper mode.

The program demonstrates the differences between ClapTrap and ScavTrap objects, including their attributes, actions and specialized behaviour.

**Compilation and usage:**

```bash
cd ex01
make
./ScavTrap
```

### ex02 — Repetitive Work

A further extension of the class hierarchy introducing `FragTrap`, another specialized class derived directly from `ClapTrap`.

| Attribute | Initial value |
|---|---|
| Hit points | 100 |
| Energy points | 100 |
| Attack damage | 30 |

**Implementation details:**

- Public inheritance from `ClapTrap`.
- Initialization of inherited attributes with specialized values.
- Reuse of the base class attack, damage and repair methods.
- Delegation of copy operations to the base class.
- Additional `highFivesGuys()` method.
- Diagnostic messages demonstrating construction and destruction order.

The main program demonstrates inherited behaviour, specialized actions and copy construction of FragTrap objects.

**Compilation and usage:**

```bash
cd ex02
make
./FragTrap
```

## Class Hierarchy

```text
              ClapTrap
                  |
        +---------+---------+
        |                   |
     ScavTrap            FragTrap
```

Both derived classes inherit directly from ClapTrap. They represent independent specializations of the same base class, developed in separate exercises.

## Class Comparison

| Feature | ClapTrap | ScavTrap | FragTrap |
|---|---|---|---|
| Hit points | 10 | 100 | 100 |
| Energy points | 10 | 50 | 100 |
| Attack damage | 0 | 20 | 30 |
| Attack behaviour | Base | Specialized | Inherited |
| Damage handling | Base | Inherited | Inherited |
| Repair behaviour | Base | Inherited | Inherited |
| Special ability | — | `guardGate()` | `highFivesGuys()` |

## Construction and Destruction

Inheritance establishes a specific order for object construction and destruction.

When a derived object is created:

1. The base class constructor is executed.
2. The derived class constructor is executed.

When the object is destroyed:

1. The derived class destructor is executed.
2. The base class destructor is executed.

The implementation includes diagnostic messages that make this sequence observable during program execution.

## Project Structure

```text
CPP03/
├── ex00/    # ClapTrap base class
├── ex01/    # ScavTrap derived class
├── ex02/    # FragTrap derived class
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
| Public inheritance | ScavTrap and FragTrap |
| Base and derived classes | Robotic character hierarchy |
| Protected attributes | Shared character state |
| Code reuse | Inherited actions and attributes |
| Behaviour specialization | ScavTrap attack |
| Constructor chaining | Base class initialization |
| Destructor order | Object lifetime |
| Orthodox Canonical Form | Object copying and assignment |

## Validation

All three exercises were successfully recompiled during the CPPModules repository consolidation.

## Author

[cmoura-p](https://github.com/cmoura-p) — 42 Porto

---

[Back to CPPModules](../README.md)
