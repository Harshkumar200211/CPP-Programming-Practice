# Running Guide

1. Install MinGW-w64 and make sure `g++` is available in PATH.
2. Open this repository folder in Visual Studio Code.
3. Open a `.cpp` file from the desired topic folder.
4. Open the integrated terminal and compile the active file with `g++ -std=c++17 -Wall -Wextra -Werror`.
5. Run the generated executable from the terminal.

Use `Compile-All.ps1` to compile every source file into the `Build` directory. Each source file is an independent program.
