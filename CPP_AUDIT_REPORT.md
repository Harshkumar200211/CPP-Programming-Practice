# C++ Programming Practice with OOP — Quality Audit

**Final status: verified.**

## Source inventory
- 220 standalone `.cpp` programs across 17 topic folders.
- Programs 001–200: C++ fundamentals, algorithms, arrays, strings, functions, recursion, pointers, structures, file handling, dynamic memory and data structures.
- Programs 201–220: dedicated object-oriented programming examples.
- All 220 source files contain `main()` and have unique sequential numbers.
- No `printf()` or `scanf()` calls remain in the C++ source files. Console input/output uses `std::cin` and `std::cout`.

## Compiler verification
- Compiler: MinGW G++ 6.3.0.
- Standard: C++17.
- Strict flags: `-Wall -Wextra -Werror`.
- Full executable build: 200/200 fundamentals and 20/20 OOP programs passed.
- Final strict syntax-only audit after standard-header cleanup: **220/220 passed**.
- Build output: `Build/<TopicFolder>/` (220 executables).

## Runtime verification
- 30 representative runtime scenarios passed: 10 fundamentals and all 20 OOP examples.
- Report: `CPP_RUNTIME_TEST_REPORT.json`.

## OOP coverage
Class and object, encapsulation, default/parameterized/copy constructors, destructor, static members, friend function, single/multilevel/hierarchical/multiple inheritance, function overloading, operator overloading, runtime polymorphism, abstract class, method overriding, composition, class templates and exception handling.

## VS Code setup
- `.vscode/tasks.json` uses `g++.exe`, C++17 and strict warnings.
- Active-file build output is stored under `Build`.
- `Compile-All.ps1` builds the full library.
- `Audit-Structure.ps1` checks source inventory and structural rules.

## Scope note
The first 200 programs are fundamentals written as C++ programs using stream-based console I/O; the dedicated OOP curriculum is in `17_OOP_Concepts`. Some low-level demonstrations intentionally retain standard C-compatible facilities such as `FILE` or dynamic allocation to teach those specific concepts, but they compile as C++17.
