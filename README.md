*This project has been created as part of the 42 curriculum by Abellahakh*

# Libft

## Description

**Libft** is a custom C library developed as part of the 42 School curriculum. The goal of this project is to recreate several standard C library functions and implement additional utility functions to manipulate strings, memory, characters, and linked lists.

The goal of this project is to improve my understanding of C programming, pointers, memory management, strings, and linked lists.

## Instructions

### Requirements

- A C compiler, such as `cc` or `gcc`.
- `make`.

### Compilation

Compile library using:

```bash
make
```

This generates the static library `libft.a`.

### Available Makefile Rules

- `make`: Compiles the library.
- `make clean`: Removes object files.
- `make fclean`: Removes object files and the compiled library.
- `make re`: Removes generated files and recompiles the library.

### Using the Library

Include header file in source code:

```c
#include "libft.h"
```

Compile program with the library:

```bash
cc main.c -L. -lft -o program
```

Run program:

```bash
./program
```
## Resources

The following resources are useful for understanding the functions implemented in this project:

- [Linux Manual Pages](https://man7.org/linux/man-pages/) — Reference documentation for functions such as `memcpy`, `calloc`, `strlen`, and `write`.
- [C Programming Language Reference](https://en.cppreference.com/w/c) — Reference for C language syntax and behavior.

### AI Usage

AI was used to clarify C programming concepts, understand function behavior, and organize the project documentation. The project serves as a practical exercise to develop C programming skills and understand how standard library functions work.
