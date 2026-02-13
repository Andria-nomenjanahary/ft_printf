*This project has been created as part of the 42 curriculum by yvoandri.*

# Ft_printf

# Description

Ft_printf is the **one of three projects in the first holy graph circle of the 42 curriculum**.**ft_prinft** is a minimal mimic of the original but mimic the all essentials formats as **cspdiuxX%**. It consists of reimplementing **printf** in order to deeply understand:
* How printf works internally.
* Variadic functions in C.
* Format parsing and output handling.

**Ft_printf** will be reused in many future 42 projects.

---

# Instructions

## Project Structure

```
ft_printf/
├── libft/              # directory that contains all library functions.
|   ├── *.c             # Have all functions in our library.
├── check_format.c      # Check the format that will print.
├── ft_printf_utils.c   # Contains all needful functions.
├── ft_printf.c         # Contains the skeleton of ft_print.
├── ft_printf.h         # Header that contains all functions in this project.
├── pointer_format      # File need for to print the pointer.
├── unsigned_format     # File need for to print the unsigned integer.
├── hexa_format         # File need for to print the hexadecimal base. 
├── Makefile            # Makefile for the compilation
```

---

# Compilation & Usage

## Compile the library

```bash
make
```
This generates `libftprintf.a`.

## Use in your project

```c
#include "ft_printf.h"
```
Link with `ft_printf.a` when compiling our program.

## Makefile rules

* `make`       → compile the ft_printf and libft
* `make clean` → remove all object files of ft_prinf and libft
* `make fclean`→ remove all object files + `ft_printf.a`
* `make re`    → full rebuild

---

# Resources

* Makefile basics:
  [https://opensource.com/article/18/8/what-how-makefile](https://opensource.com/article/18/8/what-how-makefile)

* Advanced Makefile guide:
  [https://web.stanford.edu/class/archive/cs/cs107/cs107.1174/guide_make.html](https://web.stanford.edu/class/archive/cs/cs107/cs107.1174/guide_make.html)

* man7.org:
  [https://man7.org/linux/man-pages/man3/printf.3.html](https://man7.org/linux/man-pages/man3/printf.3.html)

* Variadic Functions in C:
  [https://www.geeksforgeeks.org/c/variadic-functions-in-c/](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)


# AI's usages
 
* It is also helpfull to describe the functions.
* Explain some undefined behavior.

---

# Goal of Libft

By completing **ft_printf**, we should be comfortable with:

* Format printing.
* Rebuilding printf from scratch

## Functions Overview

**ft_printf** has 9 format symboles: **cspdiuxX%**

| Format       | Description                         |
| ------------ | ----------------------------------- |
| `c`          | Format for character only           |
| `s         ` | Format for string only              |
| `p`          | Format for pointer only             |
| `d`          | Format for decimal only             |
| `i`          | Format for integer                  |
| `u`          | Format for unsigned integer         |
| `x`          | Format for lower hexadecimal        |
| `X`          | Format for upper hexadecimal        |

## Example usage

```c
#include "ft_printf.h"

int main(void)
{
    int     number = 42;
    char    *str = "Hello, 42!";
    void    *ptr = &number;

    ft_printf("String      : %s\n", str);
    ft_printf("Character   : %c\n", 'A');
    ft_printf("Decimal     : %d\n", number);
    ft_printf("Integer     : %i\n", number);
    ft_printf("Unsigned    : %u\n", 42);
    ft_printf("Hex (lower) : %x\n", number);
    ft_printf("Hex (upper) : %X\n", number);
    ft_printf("Pointer     : %p\n", ptr);
    ft_printf("Percent     : %%\n");

    return (0);
}
```
