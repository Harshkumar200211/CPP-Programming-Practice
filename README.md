# C++ Programming – 200 Practice Programs

A student-friendly collection of 200 C++ programs for learning programming fundamentals, practising lab work and preparing for practical exams.

## What will you find here?

The programs are arranged in 16 folders. Each folder covers one topic, and every program has a number so you can find it easily.

| Folder | What you will learn | Program numbers |
|---|---|---:|
| 01_Basic_Syntax | Hello World, output and basic syntax | 001–010 |
| 02_Variables_DataTypes | Variables, data types and type conversion | 011–020 |
| 03_Operators | Arithmetic, relational and logical operators | 021–030 |
| 04_Conditional_Statements | if-else, switch and decision making | 031–045 |
| 05_Loops | for loop, while loop and number problems | 046–065 |
| 06_Number_Based_Programs | Prime, Armstrong, palindrome and number logic | 066–080 |
| 07_Pattern_Printing | Star, number and alphabet patterns | 081–095 |
| 08_Arrays | Array operations, searching, sorting and matrices | 096–110 |
| 09_Strings | String input, length, reverse and comparison | 111–125 |
| 10_Functions | Functions, arguments and return values | 126–140 |
| 11_Recursion | Factorial, Fibonacci and recursive problems | 141–150 |
| 12_Pointers | Pointers, pointer arithmetic and pointer functions | 151–165 |
| 13_Structure_Union | Structures, unions and records | 166–175 |
| 14_File_Handling | Create, read, write and append files | 176–183 |
| 15_Dynamic_Memory | Dynamic memory allocation | 184–190 |
| 16_Data_Structures_Advanced | Stack, queue, linked list and sorting | 191–200 |

## How to find a program

1. Choose the folder for the topic you want.
2. Find the program using its number or name.
3. Open the .cpp file in VS Code or another C++ editor.

**Example:** To learn Even or Odd, open:

04_Conditional_Statements/032_Even_Odd.cpp

## How to run a program

Install a C++ compiler such as G++. Open a terminal in the program folder and run:

```bash
g++ -std=c++17 032_Even_Odd.cpp -o EvenOdd
```

On Windows PowerShell, run the program with:

```powershell
.\EvenOdd.exe
```

To compile all programs on Windows, use the included Compile-All.ps1 script. See [RUNNING_GUIDE.md](RUNNING_GUIDE.md) for setup instructions.

## Useful files

- [PROGRAM_INDEX.md](PROGRAM_INDEX.md) – program numbers and names.
- [RUNNING_GUIDE.md](RUNNING_GUIDE.md) – compiler setup and run instructions.
- [Compile-All.ps1](Compile-All.ps1) – compile all programs on Windows.
- [CPP_AUDIT_REPORT.md](CPP_AUDIT_REPORT.md) – build and testing notes.
- [CPP_RUNTIME_TEST_REPORT.json](CPP_RUNTIME_TEST_REPORT.json) – selected runtime checks.

## Tips for students

- Start from folder 01 and study topics in order.
- Compile and run one source file at a time.
- Try different inputs and observe the output.
- Understand the logic, then practise writing the code yourself.

**Important:** Each numbered .cpp file is a separate program with its own main() function. This collection focuses on programming fundamentals and procedural practice; it is not a complete advanced OOP or STL course.

Happy Coding!
