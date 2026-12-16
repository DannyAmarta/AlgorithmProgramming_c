
# Algorithm Programming (C/C++)

A collection of programming exercises, algorithm implementations, and coding experiments written in C and C++.

This repository documents my learning journey in programming, starting from fundamental concepts to more advanced topics such as algorithms, mathematical computation, and data structures.

Most programs were created as individual exercises or experiments to understand specific programming concepts. Therefore, this repository is intended as a learning archive and reference rather than a single integrated software project.

## Contents

The repository covers several programming topics:

### 1. Programming Fundamentals
Basic programming concepts and syntax, including:

- Variables and data types
- Arithmetic operators
- Conditional statements (`if`, `else`, `switch`)
- Loops (`for`, `while`)
- Arrays and multidimensional arrays
- Functions, parameters, and return values

Example files:
`1_variable.cpp`, `1.5_if.cpp`, `2_ifAndBolean.cpp`, `3_switch_loop.cpp`, `6_array.cpp`, `8_1testFunction.cpp`.

### 2. Algorithms and Number Processing

Exercises involving mathematical operations and problem-solving:

- Fibonacci sequences
- Prime numbers and factorials
- Greatest Common Divisor (GCD / FPB)
- Least Common Multiple (LCM / KPK)
- Fraction operations
- Number patterns
- Sorting and searching algorithms

Example files:
`5.1_angkaPrima.cpp`, `7_fibonnaciArray.cpp`, `10_FPB.cpp`, `11_1KPK.cpp`, `12_fraction_addition.cpp`, `29_pascal.cpp`, `34_sorting.cpp`.

### 3. Mathematics and Numerical Computation

Programs that explore mathematical concepts through programming:

- Matrix operations
- Determinants and inverse matrices
- Systems of Linear Equations (SPL)
- Vector operations
- Statistical calculations
- Polynomial operations
- Horner's method
- Physics-related calculations

Example files:
`16_temp_matrix.cpp`, `17_spl.cpp`, `19_dPartikel.cpp`, `20_vektor.cpp`, `33_data.cpp`, `47_polinomial.cpp`, `49_hornerChart.cpp`.

### 4. Strings and Character Processing

Exercises involving text and character manipulation:

- Vowel detection
- String length
- Word counting
- Password handling
- Basic encryption
- String sorting

Example files:
`24_aeiou.cpp`, `25_strlen.cpp`, `26_wordcounter.cpp`, `27_password.cpp`, `28_encription.cpp`, `35_sortstring.cpp`.

### 5. Data Structures

Exploration and implementation of fundamental data structures:

- Structures and unions
- Dynamic memory allocation
- Linked lists
- Doubly linked lists
- Stacks
- Queues
- Priority queues
- Infix-to-postfix conversion

Example files:
`21_structmatrix.cpp`, `45_union.cpp`, `46_malloc.cpp`, `54_LinkedList.cpp`, `55_StackLinkedList.cpp`, `56_QueueLinkedList.cpp`, `56_1PriorityQueueLinkedList.cpp`, `57_infixpostfix.cpp`, `58_DoubleLinkedLIst.cpp`.

### 6. Interactive Programs and Mini Projects

Some exercises have evolved into small interactive programs:

- Simple calculators
- Tic-Tac-Toe
- Rock-Paper-Scissors
- Interactive console applications
- Data processing programs

Example files:
`kalkulator.cpp`, `42_tictactoe.cpp`, `42_1_tictactoe.cpp`, `43_GamSuit.cpp`, `44_RPSTictactoe.cpp`.

## Repository Structure

The source files are currently organized in the root directory. Most filenames use exercise numbers or topic-based names.

```text
AlgorithmProgramming_c/
├── *.cpp             # C/C++ source code and exercises
├── *.txt             # Supporting and experimental files
└── *.exe             # Compiled Windows executables
```

The repository is continuously evolving, so the file structure and contents may change over time.

## Getting Started

Each `.cpp` file is generally an independent program.

You should compile and run one source file at a time because multiple files contain their own `main()` function.

Make sure you have a C++ compiler installed, such as GCC or MinGW-w64.

### Windows (MinGW-w64)

Compile a program:

```bash
g++ -std=c++11 1_variable.cpp -o 1_variable.exe
```

Run it:

```bash
1_variable.exe
```

Example with Tic-Tac-Toe:

```bash
g++ -std=c++11 42_tictactoe.cpp -o tictactoe.exe
tictactoe.exe
```

### Linux / macOS

Compile:

```bash
g++ -std=c++11 1_variable.cpp -o 1_variable
```

Run:

```bash
./1_variable
```

**Compatibility note:** Some programs use Windows-specific libraries and functions, including `windows.h`, `conio.h`, `gotoxy`, `kbhit`, and `getch`. These programs are primarily intended for Windows and may require modifications to run on Linux or macOS.

Not every program has been tested with every compiler or operating system.

## Notes

- This repository contains exercises at different stages of completion.
- Some programs are experiments or alternative implementations.
- Not every program has undergone comprehensive testing.
- Some implementations may contain bugs or limitations.
- Compiled `.exe` files are provided only as executable outputs; the `.cpp` files remain the primary source code.

## Purpose

The purpose of this repository is to document my programming journey, preserve my practice exercises, and provide a personal reference for exploring C and C++ concepts.

It reflects my progress in learning programming, experimenting with algorithms, and improving problem-solving skills through practical implementation.

More exercises and improvements will be added as I continue learning.

---

**Languages:** C / C++  
**Repository Type:** Learning Archive, Programming Exercises, and Experiments
