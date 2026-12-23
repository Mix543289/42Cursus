*This project has been created as part of the 42 curriculum by lragot.*

# get_next_line

## Description

**get_next_line** is an individual project from the 42 curriculum. The goal of this project is to develop a function capable of reading a file or input stream one line at a time.

Unlike standard functions such as `fgets()` or `getline()`, `get_next_line()` must be implemented using the `read()` system call and without relying on existing line-reading functions.

The function returns one line per call, allowing programs to process files progressively without loading their entire contents into memory.

The main objectives of this project are:

- Understanding file descriptors and file reading.
- Learning how the `read()` system call works.
- Managing dynamically allocated memory.
- Working with static variables.
- Handling strings and buffers efficiently.
- Preventing memory leaks and invalid memory accesses.
- Understanding how to manage multiple file descriptors simultaneously.

### Features

**Mandatory part:**
- Read a file descriptor one line at a time.
- Return a line ending with `\n` when a newline is encountered.
- Return the remaining content when the end of the file is reached, even if it does not end with `\n`.
- Return `NULL` when there is nothing left to read or when an error occurs.
- Work with different `BUFFER_SIZE` values.

**Bonus part:**
- Manage multiple file descriptors simultaneously.
- Preserve the reading state of each file descriptor independently.
- Allow reading from several files without losing their respective positions.

## Function Prototype

```c
char *get_next_line(int fd);
```

### Parameters

| Parameter | Description |
|---|---|
| `fd` | The file descriptor to read from. |

### Return Value

- A dynamically allocated string containing the next line, including `\n` if present.
- `NULL` if EOF is reached and no characters remain, or if an error occurs.

The returned string must be freed by the caller using `free()`.

## Algorithm Explanation

The algorithm is based on reading data in fixed-size chunks using the `read()` system call and temporarily storing unread data between function calls.

The implementation uses a static variable to preserve the remaining content between successive calls.

### 1. Reading data into a buffer

The function calls `read()` to retrieve up to `BUFFER_SIZE` characters from the specified file descriptor.

```c
bytes_read = read(fd, buffer, BUFFER_SIZE);
```

The buffer size is defined at compilation time and can be modified using the `-D BUFFER_SIZE=n` compiler option.

Reading continues until one of the following conditions is met:

- A newline character (`\n`) is found.
- The end of the file is reached.
- An error occurs.

### 2. Storing the unread content

A static variable is used to preserve data between calls.

This is necessary because local variables are destroyed when a function returns, whereas static variables retain their values between function calls.

The implementation stores the content already read but not yet returned.

For example, consider the following input:

```text
Hello World
42 School
```

If the first call reads the entire content, the function returns:

```text
Hello World\n
```

The remaining content:

```text
42 School\n
```

is kept in memory for the next call.

This avoids reading the same data again and ensures that no characters are lost.

### 3. Extracting a line

Once a newline character is found, the function extracts the first complete line from the stored content.

The extracted line includes the newline character when one is present.

The remaining content is preserved for the next call.

This process is repeated every time `get_next_line()` is called.

### 4. Handling End Of File (EOF)

When `read()` returns `0`, the end of the file has been reached.

There are two possible situations:

- If unread characters remain in memory, they are returned as the final line, even without a newline character.
- If no characters remain, the function returns `NULL`.

### 5. Memory management

Since the function relies on dynamically allocated strings, memory management is essential.

The implementation must:

- Allocate enough memory for the stored content.
- Free temporary buffers after use.
- Release previously allocated storage when it is no longer needed.
- Avoid memory leaks and invalid memory accesses.
- Return a newly allocated line that can safely be freed by the caller.

### 6. Bonus: Multiple File Descriptors

The bonus requires the function to handle multiple file descriptors independently.

Instead of maintaining only one static storage area, the implementation maintains separate reading states for different file descriptors.

This can be achieved using a static array indexed by the file descriptor:

```c
static char *stash[OPEN_MAX];
```

Each file descriptor has its own stored content.

For example:

```c
line1 = get_next_line(fd1);
line2 = get_next_line(fd2);
line3 = get_next_line(fd1);
```

The second call does not interfere with the reading state of the first file descriptor.

This allows several files to be read alternately without mixing their contents.

**Why this algorithm?**

This approach was selected because it satisfies the project's requirements while providing a clear and efficient way to process files incrementally.

Its main advantages are:

- **Incremental reading:** Only a limited amount of data is read at a time.
- **Memory efficiency:** The entire file does not need to be loaded into memory.
- **Persistent state:** Static storage preserves unread data between calls.
- **Separation of responsibilities:** Reading, string manipulation and line extraction can be handled by separate functions.
- **Multiple file support:** The bonus implementation keeps independent states for different file descriptors.

The use of a static variable is particularly important because it allows the function to behave as a stateful line reader while keeping the same function prototype.

## Project Structure

```text
get_next_line/
│
├── get_next_line.c
├── get_next_line_utils.c
├── get_next_line.h
│
└── README.md
```

### Files Description

| File | Description |
|---|---|
| `get_next_line.c` | Main implementation of the `get_next_line()` function and line-reading logic. |
| `get_next_line_utils.c` | Helper functions for string manipulation and memory management. |
| `get_next_line.h` | Function prototypes, required headers and macro definitions. |
| `README.md` | Project documentation. |

## Instructions

### Requirements

- A C compiler (GCC or Clang).
- The standard C library.
- A Unix-like operating system.
- A valid file descriptor.

### Compilation

To compile the project with a custom buffer size:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

You can replace `42` with any positive buffer size.

For example:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

A buffer size of `1` is particularly useful for testing edge cases.

### Execution

Run the compiled program:

```bash
./gnl
```

The program's behavior depends on the `main.c` implementation used for testing.

### Using the Function

Example of a simple implementation:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int     fd;
    char    *line;

    fd = open("test.txt", O_RDONLY);
    if (fd < 0)
        return (1);

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }

    close(fd);
    return (0);
}
```

### Testing Different Buffer Sizes

The project should be tested with different buffer sizes:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 get_next_line.c get_next_line_utils.c main.c -o gnl
```

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=10000 get_next_line.c get_next_line_utils.c main.c -o gnl
```

## Edge Cases

A correct implementation should handle the following situations:

| Test case | Expected behavior |
|---|---|
| Empty file | Returns `NULL`. |
| File containing one line | Returns the line, then `NULL`. |
| File without a final newline | Returns the remaining characters. |
| File containing only `\n` | Returns a string containing `\n`. |
| Very long line | Returns the complete line. |
| Multiple consecutive newlines | Returns each newline as a separate line. |
| `BUFFER_SIZE = 1` | Reads correctly one character at a time. |
| Large `BUFFER_SIZE` | Reads correctly with larger chunks. |
| Invalid file descriptor | Returns `NULL`. |
| Multiple file descriptors | Maintains independent reading states. |

## Resources

The following resources are useful for understanding the concepts involved in this project.

### Documentation

- [read() - Linux Manual Page](https://man7.org/linux/man-pages/man2/read.2.html) — Documentation about the `read()` system call.
- [open() - Linux Manual Page](https://man7.org/linux/man-pages/man2/open.2.html) — Documentation about opening files and obtaining file descriptors.
- [close() - Linux Manual Page](https://man7.org/linux/man-pages/man2/close.2.html) — Documentation about closing file descriptors.
- [malloc() - Linux Manual Page](https://man7.org/linux/man-pages/man3/malloc.3.html) — Dynamic memory allocation.
- [free() - Linux Manual Page](https://man7.org/linux/man-pages/man3/free.3.html) — Dynamic memory deallocation.
- [C Programming Language - cppreference](https://en.cppreference.com/w/c) — C language reference.

### Additional Learning Resources

- [42 Norminette](https://github.com/42School/norminette) — Official 42 coding style checker.
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/) — Documentation about C library functions.
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/) — Additional explanations about C programming.

### AI Usage

Artificial Intelligence tools were used as supplementary learning and documentation assistants during this project.

Their usage included:

- Helping structure and write this README file.
- Clarifying concepts related to file descriptors, static variables and the `read()` system call.
