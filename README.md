# C++ Programming Practice with OOP — 220 Programs

A student-focused C++17 practice library containing 200 programming-fundamentals exercises and 20 dedicated Object-Oriented Programming examples.\n\n[![Build](https://github.com/Harshkumar200211/CPP-Programming-Practice/actions/workflows/cpp-programming-checks.yml/badge.svg)](https://github.com/Harshkumar200211/CPP-Programming-Practice/actions/workflows/cpp-programming-checks.yml) [![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

## Curriculum

| Folder | Coverage | Programs |
|---|---|---:|
| `01_Basic_Syntax` | Output, literals and basic syntax | 001–010 |
| `02_Variables_DataTypes` | Variables, types and conversions | 011–020 |
| `03_Operators` | Arithmetic, relational, logical, bitwise and conditional operators | 021–030 |
| `04_Conditional_Statements` | if/else and switch | 031–045 |
| `05_Loops` | Iteration and number logic | 046–065 |
| `06_Number_Based_Programs` | Number properties and conversions | 066–080 |
| `07_Pattern_Printing` | Star, number and character patterns | 081–095 |
| `08_Arrays` | Array operations and matrices | 096–110 |
| `09_Strings` | String processing | 111–125 |
| `10_Functions` | Function basics, parameters and pointers | 126–140 |
| `11_Recursion` | Recursive algorithms | 141–150 |
| `12_Pointers` | Pointers and pointer operations | 151–165 |
| `13_Structure_Union` | Structures and unions | 166–175 |
| `14_File_Handling` | File operations and records | 176–183 |
| `15_Dynamic_Memory` | Dynamic allocation examples | 184–190 |
| `16_Data_Structures_Advanced` | Stack, queue, linked list and sorting | 191–200 |
| `17_OOP_Concepts` | Classes, objects, encapsulation, constructors, inheritance, polymorphism, abstraction, overloading, templates and exceptions | 201–220 |

## Requirements

- Visual Studio Code
- MinGW-w64 G++ compiler
- C++17 support

Check the compiler:

```powershell
g++ --version
```

## Compile and run one program

Open the project folder in VS Code, open a `.cpp` file, then use the integrated terminal. Example:

```powershell
g++ -std=c++17 -Wall -Wextra -Werror .\04_Conditional_Statements\031_Positive_Negative_Zero.cpp -o .\Build\031_Positive_Negative_Zero.exe
.\Build\031_Positive_Negative_Zero.exe
```

For an OOP example:

```powershell
g++ -std=c++17 -Wall -Wextra -Werror .\17_OOP_Concepts\202_Encapsulation.cpp -o .\Build\202_Encapsulation.exe
.\Build\202_Encapsulation.exe
```

## Build all programs

Run from PowerShell:

```powershell
.\Compile-All.ps1
```

Executables are stored under `Build/<TopicFolder>/`. Each source file is an independent program with its own `main()`; compile one source file at a time.

## Learning note

The first 200 programs teach core programming constructs in C++ syntax using stream-based console input/output. The final 20 programs are dedicated OOP examples and demonstrate class-based design directly.

## Classroom code style

All examples follow the teaching style used in the `@cppbyharshsir` lecture posts:

- Use `#include<iostream>` for standard console input/output.
- Use `using namespace std;` in every program.
- Keep `main()`, classes and functions on separate lines with opening and closing braces on their own lines.
- Use four spaces for each indentation level.
- Keep spaces around assignment and comparison operators, for example `i = 1` and `i <= 10`.
- Write stream statements in the classroom style: `cout<<i<< " ";` and `cin>>number;`.
- Keep one statement per line and leave blank lines between logical sections.
- Use `fstream` for file-handling examples; do not use C `stdio` functions.

The examples are intended for BCA 1st Year learners and should be readable on a classroom projector.
