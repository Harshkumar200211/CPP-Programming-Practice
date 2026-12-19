# C++ Programming Library

A structured teaching and practice library containing 200 numbered standalone C++ programs across 16 topic folders.

## Requirements
- MinGW g++ compiler at C:\MinGW\bin\g++.exe
- C++17 support
- Windows PowerShell or VS Code

## Build all programs
Run .\Compile-All.ps1 from PowerShell. Executables are written under Build\<TopicFolder>\ so source folders stay clean.

## Build the active file
Use the VS Code default build task (Ctrl+Shift+B). It compiles the active .cpp file with C++17 and strict warnings.

## Code style
- Four-space indentation
- Compact operators, e.g. int a=10;
- Braces for control statements
- One statement per line
- Input prompts and basic validation where applicable
- One independent main() per source file

See PROGRAM_INDEX.md, RUNNING_GUIDE.md, and CPP_AUDIT_REPORT.md.
