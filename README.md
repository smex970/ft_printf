*This project has been created as part of the 42 curriculum by asadqi*

# ft_printf

## Description 

Recreation of the C standard library `printf()` function. Handles variable arguments and multiple format specifiers to output formatted data.

## Instructions
```bash
make                    # Compile library
make clean             # Remove object files
make fclean            # Remove objects and library
make re                # Recompile everything
```

## Usage
```c
#include "ft_printf.h"

ft_printf("Hello %s!\n", "world");
ft_printf("Number: %d, Hex: %x\n", 42, 255);
```

Compile with:
```bash
cc your_file.c libftprintf.a
```

## Supported Conversions

- `%c` - character
- `%s` - string
- `%p` - pointer (hexadecimal)
- `%d` / `%i` - decimal integer
- `%u` - unsigned decimal
- `%x` - lowercase hexadecimal
- `%X` - uppercase hexadecimal
- `%%` - percent sign

## Algorithm & Data Structure

- The implementation is built around a linear parsing loop and a dispatch mechanism.

- ft_printf initializes a va_list to access the variable arguments, then delegates the entire string parsing to ft_handle.

- This function iterates over the format string character by character. When it encounters a %, it reads the next character to determine which conversion to apply, then calls ft_switch which dispatches to the appropriate helper function for that type. If the current character is not %, it is written directly to stdout. Every function in the chain returns the number of bytes it wrote, and these values are accumulated up to ft_printf, which returns the total count.

- For numeric conversions, recursion is used to handle the order of digit output: since the least significant digit is computed first (via % base) but must be printed last, the recursive call processes n / base before writing n % base. This lets the call stack act as an implicit buffer, reversing the natural order of digit extraction.

- The va_list cursor advances automatically with each va_arg call. No argument storage is needed — the parsing order of the format string guarantees that arguments are consumed in the correct sequence.

## Resources

- [man printf](https://man7.org/linux/man-pages/man3/printf.3.html)
- [man stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [Variadic Functions Tutorial](https://www.geeksforgeeks.org/variadic-functions-in-c/)