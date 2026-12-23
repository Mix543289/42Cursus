*This project has been created as part of the 42 curriculum by lragot.*

# Libft

## Description

Libft is one of the first projects in the 42 curriculum. The goal is to recreate several functions from the standard C library and build a personal library that can be reused in future projects.

Working on Libft helps develop a better understanding of C, especially pointers, memory allocation, string manipulation, and how functions work behind the scenes. It also encourages writing clean, reliable code while handling edge cases carefully.

The library is written in C and compiled into a static library named `libft.a`.

## Instructions

### Requirements

To compile the library, you need:

- A C compiler, such as `cc` or `gcc`.
- The `ar` utility to create the static library.
- A Unix-like environment, such as Linux or macOS.

### Compilation

Clone the repository and navigate to the directory containing the source files.

Compile the source files into object files:

```bash
cc -Wall -Wextra -Werror -c *.c
```

Create the static library:

```bash
ar rcs libft.a *.o
```

This generates `libft.a`, which can then be linked to other C projects.

To remove the generated files, run:

```bash
rm -f *.o libft.a
```

### Using the library

Include the library header in your C source file:

```c
#include "libft.h"
```

Compile your program by linking it with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

Run the executable:

```bash
./program
```

Make sure that `libft.a` and `libft.h` are accessible from the appropriate directories. Run the compilation commands from the directory containing the library source files.

## Additional Information

Libft is intended to be used as a foundation for future C projects. Reimplementing these functions provides an opportunity to understand their behavior rather than relying entirely on the standard library.

Particular attention should be paid to memory management, return values, null terminators, and boundary cases. These details are important when writing functions that behave consistently and avoid unexpected results.

The project also introduces the process of compiling source files separately and combining them into a static library that can be reused across different programs.

## Resources

### Documentation

- [cppreference — C language](https://en.cppreference.com/w/c/language.html) — A reference for C syntax, pointers, data types, and language features.
- [cppreference — C library](https://en.cppreference.com/w/c.html) — Documentation for standard C library functions.
- [Linux man-pages](https://man7.org/linux/man-pages/) — Information about standard functions such as `strlen`, `memcpy`, `calloc`, and `atoi`.
- [GCC documentation](https://gcc.gnu.org/onlinedocs/) — Information about compiler options and compilation.
- [GNU Binutils — ar](https://sourceware.org/binutils/docs/binutils/ar.html) — Documentation on creating and managing static libraries.

### AI Usage

ChatGPT was used as a learning aid during the project, mainly to clarify how certain C functions work.

