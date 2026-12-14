# DSA in C++

A personal learning repository containing C++ programs, problem-solving exercises, and introductory Data Structures and Algorithms practice. It documents progress from programming fundamentals toward core DSA topics.

## Repository structure

| Folder | Topics |
|---|---|
| `01-Patterns/` | Pattern printing with loops and nested loops |
| `02-Functions/` | Function definitions, parameters, and function practice |
| `03-Arrays/` | Array operations, traversal, and practice questions |
| `04-Two-Dimensional-Arrays/` | Matrix input/output, traversal, and transpose |
| `05-Pointers/` | Pointer fundamentals and pointer-based exercises |
| `06-Number-Problems/` | Factorial, Fibonacci, prime numbers, GCD/LCM, and related problems |
| `07-Problem-Solving/` | Mathematical and applied programming exercises |
| `08-Lecture-Notes/` | Lecture examples, class exercises, and introductory STL practice |
| `09-Recursion/` | Recursive binary search and palindrome checking |

The repository currently contains **64 C++ source files**.

## Compile and run

Use GCC's C++ compiler (`g++`) or another compatible C++ compiler. Most source files are standalone programs, so compile one file at a time.

Compile with C++17:

```bash
g++ -std=c++17 -Wall -Wextra path/to/program.cpp -o program
```

Run on Linux/macOS:

```bash
./program
```

Run on Windows PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra path/to/program.cpp -o program.exe
./program.exe
```

Use a different C++ standard only when a particular exercise requires it.

## Current learning areas

- Pattern printing and nested loops
- Functions and parameter passing
- One-dimensional arrays and searching
- Two-dimensional arrays and matrix operations
- Pointers
- Number-based problem solving
- Recursion
- Introductory vectors and standard-library usage

## Work in progress

Some files are intentionally incomplete placeholders. Files marked with `todo` or `incomplete` are not finished implementations. A few original exercise files also have generic names because their problem statements are not recorded in the filenames.

The recursive binary-search exercise expects the input array to be sorted before searching.

## Learning roadmap

Areas for continued practice include strings, sorting and searching patterns, STL containers and algorithms, linked lists, stacks, queues, trees, graphs, and complexity analysis.

## Repository conventions

- C++ source files are the primary content.
- Compile programs locally; executables and build output should not be committed.
- Add new exercises to the closest topic folder.
- Prefer descriptive filenames when the purpose of an exercise is clear.
- Preserve original code while maintaining a topic-based directory structure.
