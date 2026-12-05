*This project has been created as part of the 42 curriculum by ajeremy.*

## Description

**Get Next Line** is a 42 School project focused on file handling and memory management in C.

The goal of this project is to implement a function capable of reading and returning a single line from a file descriptor on each call. The function must preserve the remaining unread data between successive calls, allowing the caller to read a file or standard input one line at a time.

The project introduces the use of **static variables**, dynamic memory allocation, and buffer management, while requiring careful handling of different buffer sizes and end-of-file conditions.

### Features

- Reads one line at a time from a file descriptor.
- Supports both regular files and standard input.
- Preserves unread data between function calls.
- Handles different `BUFFER_SIZE` values.
- Returns `NULL` when there is nothing left to read or an error occurs.
- Includes the terminating newline character (`\n`) when present.

## Instructions

### Compilation

The project can be compiled using the following command:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

`BUFFER_SIZE` determines the maximum number of bytes that can be read on each call to `read()`.

If not defined during compilation, the program uses the default value specified in the source code.

You can also compile without explicitly defining `BUFFER_SIZE`:

```bash
cc -Wall -Wextra -Werror \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

### Usage

Include the header file in your source code:

```c
#include "get_next_line.h"
```

The function prototype is:

```c
char *get_next_line(int fd);
```

Example:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int     fd;
    char    *line;

    fd = open("example.txt", O_RDONLY);

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }

    close(fd);
    return (0);
}
```

### Bonus

The bonus implementation extends the mandatory functionality with:

- Only one static variable.
- Support for multiple file descriptors simultaneously.
- Independent reading states for each file descriptor.

Bonus files:

- `get_next_line_bonus.c`
- `get_next_line_bonus.h`
- `get_next_line_utils_bonus.c`

To compile the bonus version:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl
```

## Resources

### Documentation and References

- The C Programming Language - Brian Kernighan & Dennis Ritchie
- Static Variables in C - [Geeks For Geeks](https://www.geeksforgeeks.org/c/static-variables-in-c/)

### AI Usage

AI tools were used as supplementary resources during the development process, mainly for:

- Clarifying concepts related to static variables, memory allocation, and buffer management.
- Understanding the behavior of file descriptors and the `read()` system call.
