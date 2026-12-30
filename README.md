# C Programming Complete

A collection of C programming lessons, practice problems, quizzes, and a small project. The examples are organized by topic and are intended for learning the language step by step.

## Topics covered

- Program structure, variables, data types, input, and output
- Operators, expressions, and type conversion
- Conditional statements and `switch`
- Loops, `break`, and `continue`
- Functions and recursion
- Pointers and pointer parameters
- Arrays, multidimensional arrays, and pointer arithmetic
- Strings and common string operations
- Structures, arrays of structures, and `typedef`
- File input/output
- Dynamic memory allocation, including `malloc`, `free`, and `realloc`

## Repository layout

- `C_00` through `C_11`: topic-based lessons and examples
- `C-*_practice_set`: chapter practice problems
- `Project_01`: a small C project
- `test01.c`: an additional standalone example

## Compile and run

You need a C compiler such as GCC or Clang. From the repository root, compile one source file, for example:

```sh
gcc C_01/01_variables.c -o variables
./variables
```

On Windows, run the generated program as `variables.exe`. Replace the source path with the lesson you want to try. Some examples expect keyboard input; follow the prompts shown by each program.

## Learning approach

Read and run the examples in order, change the code, and try the practice problems before checking or modifying their solutions. Each `.c` file is a separate program and should generally be compiled on its own.
