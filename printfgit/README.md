
*This project has been created as part of the 42 curriculum by absulema

## Description

`ft_printf` is a custom implementation of the standard C `printf` function. This project recreates the core functionality of formatted output, handling various conversion specifiers and format flags. It demonstrates deep understanding of variadic functions, string parsing, type conversion, and efficient buffer management in C.


## Instructions

### Compilation
```bash
make all
```

### Installation
Instructions for installation if applicable.

### Execution
```C
	In your own .c file, make sure to include '#include "ft_printf.h" and use ft_printf() as you would for printf().
```

### Algorithm & Data Structures

**Algorithm:**
`ft_printf` uses a recursive descent parser to process the format string character by character. Upon encountering a `%` specifier, the parser extracts flags, width, precision, and length modifiers before dispatching to the appropriate conversion function. This approach ensures linear time complexity O(n) relative to format string length.

**Data Structures:**
- **Format structure**: Stores parsed flags, width, precision, and conversion type for each specifier
- **Buffer**: Fixed-size character array (typically 4096 bytes) accumulates output before writing to file descriptor, reducing system calls

**Performance Considerations:**
- Single-pass parsing avoids redundant format string traversals
- Output buffering minimizes write syscalls, critical for performance with many specifiers
- Conversion functions use lookup tables (e.g., for hex digits) instead of conditional branches
- String handling avoids unnecessary allocations through stack-based buffers


## Usage Examples

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello, %s!\n", "World");
	ft_printf("The value of pi is approximately %.2f\n", 3.14159);
	ft_printf("The number %d is negative\n", -42);
	return (0);
}
```

## Resources

- [Man Page: printf](https://man7.org/linux/man-pages/man3/printf.3.html)
- [Standard I/O Library](https://en.wikipedia.org/wiki/C_standard_library#Input/output)
- [Variadic Functions in C](https://en.wikipedia.org/wiki/Variadic_function)
- []

## AI Usage

Used copliot for help with understanding how to find more information on parsing, variadic functions, and linking functions in more than one header file.
