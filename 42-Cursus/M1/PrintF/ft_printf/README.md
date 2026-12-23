*This project has been created as part of the 42 curriculum by lragot.*

# ft_printf

## Description

The **ft_printf** project is part of the 42 curriculum. Its goal is to recreate the behavior of the standard C `printf()` function.

The purpose of this project is to understand how formatted output works in C, how variadic functions operate, and how to handle different data types and format specifiers.

Instead of using the standard `printf()` function, this project implements a custom version called `ft_printf()`.

The function reads a format string, identifies the requested conversions, retrieves the corresponding arguments, and displays the formatted result on the standard output.

The project also introduces important concepts such as:

- Variadic functions (`stdarg.h`).
- String and character manipulation.
- Integer and hexadecimal conversions.
- Pointer handling.
- Memory and output management.
- Return value management.

## Features

The mandatory part supports the following format specifiers:

| Specifier | Description | Example |
|---|---|---|
| `%c` | Prints a single character. | `A` |
| `%s` | Prints a string of characters. | `Hello` |
| `%p` | Prints a pointer address in hexadecimal format. | `0x7ffe...` |
| `%d` | Prints a signed decimal integer. | `42` |
| `%i` | Prints a signed integer. | `-42` |
| `%u` | Prints an unsigned decimal integer. | `4294967295` |
| `%x` | Prints an unsigned integer in lowercase hexadecimal. | `2a` |
| `%X` | Prints an unsigned integer in uppercase hexadecimal. | `2A` |
| `%%` | Prints a literal percent sign. | `%` |

## Instructions

### Requirements

To compile and use this project, you need:

- A C compiler such as `cc` or `gcc`.
- GNU Make.
- A Unix-like environment (Linux, macOS, or WSL).
- The standard C library.

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd ft_printf
```

Compile the library:

```bash
make
```

The compilation generates the static library:

```text
libftprintf.a
```

Available Makefile commands:

| Command | Description |
|---|---|
| `make` | Compiles the project and creates `libftprintf.a`. |
| `make all` | Builds the library. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and the generated library. |
| `make re` | Performs a complete rebuild. |

### Using ft_printf

To use the library in another C project, include the header file:

```c
#include "libftprintf.h"
```

Then call `ft_printf()` like the standard `printf()` function:

```c
#include "libftprintf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    return (0);
}
```

Compile your program by linking the generated library:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o program
```

Run it:

```bash
./program
```

## Detailed Explanation

### 1. The ft_printf() function

The main function is responsible for processing the format string and displaying the requested output.

Its prototype is:

```c
int ft_printf(const char *format, ...);
```

It takes two types of arguments:

- `format`: the string containing normal text and format specifiers.
- `...`: a variable number of arguments corresponding to the format specifiers.

The function processes the format string character by character.

When it encounters a normal character, it prints it directly.

When it encounters the `%` character, it checks the following character to determine which conversion must be performed.

For example:

```c
ft_printf("Hello %s, you are %d years old.\n", "Alex", 20);
```

The function identifies `%s` and `%d`, retrieves their corresponding arguments, and prints the result.

The function returns the total number of characters successfully written to standard output, just like the original `printf()`.

### 2. Variadic functions

One of the main concepts of this project is the use of variadic functions.

A variadic function can receive a variable number of arguments.

The `stdarg.h` header provides the macros needed to access these arguments:

| Macro | Purpose |
|---|---|
| `va_list` | Declares a variable used to access the arguments. |
| `va_start` | Initializes the argument list. |
| `va_arg` | Retrieves the next argument with the requested type. |
| `va_end` | Ends the processing of the argument list. |

For example:

```c
va_list args;

va_start(args, format);
```

When a conversion is encountered, `va_arg` retrieves the corresponding argument.

The argument must be retrieved using the correct type. For example, `%d` retrieves an `int`, while `%s` retrieves a `char *`.

### 3. Character conversion — %c

The `%c` conversion displays a single character.

It retrieves an integer argument and converts it into a character.

Examples:

```c
ft_printf("%c\n", 'A');
ft_printf("%c\n", 'Z');
ft_printf("%c\n", 42);
```

The function must also handle special characters such as newlines and tabs.

### 4. String conversion — %s

The `%s` conversion displays a string.

It retrieves a pointer to a character array and writes the characters until the terminating null character (`\0`) is reached.

Example:

```c
ft_printf("%s\n", "Hello 42!");
```

A string is represented in C as an array of characters terminated by `\0`.

### 5. Pointer conversion — %p

The `%p` conversion displays a memory address in hexadecimal format.

It retrieves a pointer and converts its address into a hexadecimal representation.

Example:

```c
int number = 42;

ft_printf("%p\n", &number);
```

Pointer addresses are displayed using hexadecimal digits, usually prefixed with `0x`.

The implementation must handle null pointers according to the behavior expected by the project and the reference environment.

### 6. Signed integer conversions — %d and %i

The `%d` and `%i` conversions display signed decimal integers.

Both conversions handle positive and negative values.

Examples:

```c
ft_printf("%d\n", 42);
ft_printf("%i\n", -42);
ft_printf("%d\n", 0);
```

The implementation must correctly handle the complete range of an `int`, including `INT_MAX` and `INT_MIN`.

### 7. Unsigned integer conversion — %u

The `%u` conversion displays an unsigned integer in decimal format.

Unlike signed integers, unsigned integers cannot represent negative values.

Example:

```c
ft_printf("%u\n", 4294967295u);
```

The conversion must interpret its argument as an `unsigned int`.

### 8. Hexadecimal conversions — %x and %X

The `%x` and `%X` conversions display unsigned integers in hexadecimal format.

Hexadecimal uses sixteen symbols:

```text
0 1 2 3 4 5 6 7 8 9 a b c d e f
```

The difference between the two conversions is the letter case:

- `%x` uses lowercase letters.
- `%X` uses uppercase letters.

Examples:

```c
ft_printf("%x\n", 255);
ft_printf("%X\n", 255);
```

Output:

```text
ff
FF
```

### 9. Percent conversion — %%

The `%%` conversion displays a literal percent sign.

It does not retrieve an additional argument.

Example:

```c
ft_printf("Progress: 100%%\n");
```

Output:

```text
Progress: 100%
```

### 10. Return value

The return value is an important part of the `ft_printf()` implementation.

The function must return the number of characters written to standard output.

For example:

```c
int result;

result = ft_printf("Hello");
```

The return value is:

```text
5
```

This behavior is important because the original `printf()` also returns the number of characters printed.

## Testing

The project can be tested by comparing the output of `ft_printf()` with the output of the original `printf()`.

The tests should verify both:

- The actual characters displayed.
- The number of characters returned by each function.

The test cases should include normal values, empty strings, negative integers, integer limits, unsigned values, hexadecimal conversions, pointers, and special characters.

Example comparison:

```c
int expected;
int actual;

expected = printf("%d\n", 42);
actual = ft_printf("%d\n", 42);
```

Both functions should produce the same output and return the same number of characters.

A separate test program can also display successful tests in green and failed tests in red, then provide a final summary.

## Technical Choices

- **C language:** Used to implement the project and understand low-level programming concepts.
- **stdarg.h:** Used to manage variadic arguments.
- **write():** Used to send characters directly to standard output.
- **Makefile:** Used to automate compilation and library generation.
- **Static library:** The project generates `libftprintf.a`, which can be linked to other C programs.
- **Compiler flags:** `-Wall -Wextra -Werror` are used to detect warnings and ensure cleaner code.

## Resources

The following resources were useful for understanding the concepts involved in this project:

- [42 School](https://42.fr/) — Information about the 42 curriculum.
- [printf(3) — Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html) — Reference for the behavior of the original `printf()` function.
- [stdarg.h — C documentation](https://en.cppreference.com/w/c/header/stdarg.html) — Documentation about variadic functions.
- [write(2) — Linux manual page](https://man7.org/linux/man-pages/man2/write.2.html) — Documentation about writing data to a file descriptor.
- [GNU Make documentation](https://www.gnu.org/software/make/manual/) — Reference for Makefiles and compilation automation.
- [C Programming Language — cppreference](https://en.cppreference.com/w/c.html) — General C language documentation.

### AI Usage

Artificial Intelligence tools were used as learning and documentation assistance during this project.

AI was used for the following tasks:

- Understanding the purpose and behavior of the different functions used in the project.
- Explaining concepts related to variadic functions, and specifiers.
- Assisting with the creation and organization of this README file.

## Author

**lragot**
42 Student