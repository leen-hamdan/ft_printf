# ft_printf

*This project has been created as part of the 42 curriculum by lhamdan.*

## Description

`ft_printf` is one of the projects of the 42 curriculum. The goal of this project is to recreate the behavior of the standard C library function `printf()`.

The project focuses on understanding variadic functions in C and handling different types of arguments using `va_list`, `va_start`, `va_arg`, and `va_end`.

The implementation supports multiple conversion specifiers and prints formatted output while returning the number of characters written.

---

## Supported Conversions

The following format specifiers are implemented:

| Specifier | Description |
|-----------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal format |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed integer |
| `%u` | Prints an unsigned decimal number |
| `%x` | Prints a number in lowercase hexadecimal |
| `%X` | Prints a number in uppercase hexadecimal |
| `%%` | Prints the percent character |

---

## Project Structure

```
ft_printf/
│
├── Makefile
├── ft_printf.h
├── ft_printf.c
│
├── ft_putchar.c
├── ft_putstr.c
├── ft_putnbr.c
├── ft_putunsigned.c
├── ft_puthex.c
├── ft_putpointer.c
│
└── libft/
```

---

## Compilation

The project includes a Makefile that creates a static library:

```bash
make
```

This will generate:

```
libftprintf.a
```

To remove object files:

```bash
make clean
```

To remove all generated files:

```bash
make fclean
```

To recompile the project:

```bash
make re
```

---

## Usage

Include the header file in your C program:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c libftprintf.a
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s\n", "42");
    ft_printf("Number: %d\n", 123);
    ft_printf("Hex: %x\n", 255);
    return (0);
}
```

Output:

```
Hello 42
Number: 123
Hex: ff
```

---

## Implementation Details

### Variadic Functions

`ft_printf` uses variadic functions to handle a variable number of arguments.

The main tools used are:

- `va_list`  
  Stores the list of arguments.

- `va_start`  
  Initializes the argument list.

- `va_arg`  
  Retrieves each argument with its correct type.

- `va_end`  
  Cleans up the argument list after usage.

---

## Return Value

Like the original `printf()` function, `ft_printf` returns the total number of characters printed.

Example:

```c
int count;

count = ft_printf("Hello");
```

The value of `count` will be:

```
5
```

---

## Testing

The project can be tested by comparing the output of `ft_printf` with the original `printf`.

Example tests:

```c
ft_printf("%c\n", 'A');
ft_printf("%s\n", "42");
ft_printf("%d\n", -123);
ft_printf("%u\n", 123);
ft_printf("%x\n", 255);
ft_printf("%p\n", &variable);
ft_printf("%%\n");
```

---

## Resources

- C Variadic Functions:
  https://en.cppreference.com/w/c/variadic

- printf manual page:
  https://man7.org/linux/man-pages/man3/printf.3.html

- 42 Network:
  https://www.42network.org/

- C Programming Language Documentation:
  https://devdocs.io/c/

---

## Author

**lhamdan**

42 Student