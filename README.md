*This activity has been created as part of the 42 curriculum by ousoumah.*

# Libft

## Description

Libft is the first project of the 42 Common Core. The goal is to write my own C library,
`libft.a`, by recoding a set of functions from the standard C library and adding other
useful functions (strings, memory, output, linked lists).

This library will be reused in many of the next 42 projects, so it has to be reliable,
compiled with `-Wall -Wextra -Werror`, and free of memory leaks.

The project is divided into three parts:

1. **Libc functions**: the same prototypes and behaviors as the originals (see their man pages),
   with the `ft_` prefix.
2. **Additional functions**: functions that are not in the libc, or that exist in a different form.
3. **Linked lists**: functions to create and manipulate a linked list based on the `t_list` structure.

## Instructions

### Compilation

```bash
make        # compiles every .c file and creates libft.a
make clean  # removes the object files (.o)
make fclean # removes the object files and libft.a
make re     # fclean + all
```

The Makefile uses `cc` with the flags `-Wall -Wextra -Werror` and creates the library with `ar rcs`.
It does not relink: running `make` again without any change does nothing.

### Usage

Include the header in your code and link the library when you compile:

```c
#include "libft.h"

int	main(void)
{
	ft_putendl_fd("Hello from libft", 1);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Library description

### Part 1 - Libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks if the character is a letter (returns 1 or 0) |
| `ft_isdigit` | Checks if the character is a digit `0`-`9` |
| `ft_isalnum` | Checks if the character is a letter or a digit |
| `ft_isascii` | Checks if the value is an ASCII character (0 to 127) |
| `ft_isprint` | Checks if the character is printable (32 to 126) |
| `ft_strlen` | Returns the length of a string |
| `ft_memset` | Fills `n` bytes of memory with a byte value |
| `ft_bzero` | Sets `n` bytes of memory to zero |
| `ft_memcpy` | Copies `n` bytes from `src` to `dest` (the areas must not overlap) |
| `ft_memmove` | Copies `n` bytes from `src` to `dest`, even if the areas overlap |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always null-terminated |
| `ft_strlcat` | Appends a string to another inside a buffer of a given size |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strchr` | Returns a pointer to the first occurrence of a character in a string |
| `ft_strrchr` | Returns a pointer to the last occurrence of a character in a string |
| `ft_strncmp` | Compares at most `n` characters of two strings |
| `ft_memchr` | Searches for a byte in the first `n` bytes of a memory area |
| `ft_memcmp` | Compares the first `n` bytes of two memory areas |
| `ft_strnstr` | Searches for a substring in the first `len` characters of a string |
| `ft_atoi` | Converts a string to an `int` |
| `ft_calloc` | Allocates memory for an array and sets it to zero (checks the size overflow) |
| `ft_strdup` | Returns a new allocated copy of a string |

### Part 2 - Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a new string from `s`, starting at `start`, of at most `len` characters |
| `ft_strjoin` | Returns a new string, the concatenation of `s1` and `s2` |
| `ft_strtrim` | Returns a copy of `s1` without the characters of `set` at the beginning and the end |
| `ft_split` | Splits a string with a separator character into a `NULL`-terminated array of strings |
| `ft_itoa` | Converts an `int` to a new allocated string |
| `ft_strmapi` | Applies a function to each character of a string and returns a new string |
| `ft_striteri` | Applies a function to each character of a string, modifying it in place |
| `ft_putchar_fd` | Writes a character on the given file descriptor |
| `ft_putstr_fd` | Writes a string on the given file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline on the given file descriptor |
| `ft_putnbr_fd` | Writes an integer on the given file descriptor (recursive) |

### Part 3 - Linked lists

The list uses this structure, declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstsize` | Counts the number of nodes in the list |
| `ft_lstlast` | Returns the last node of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstdelone` | Frees the content of a node with `del`, then frees the node |
| `ft_lstclear` | Deletes and frees every node of the list, then sets the list to `NULL` |
| `ft_lstiter` | Applies a function to the content of every node |
| `ft_lstmap` | Creates a new list by applying a function to each content (everything is freed if an allocation fails) |

## Resources

- The Linux man pages of the original functions: `man 3 strlen`, `man 3 memmove`, `man 3 strlcpy`, etc.
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [ar(1) man page](https://man7.org/linux/man-pages/man1/ar.1.html)
- [cppreference - C reference](https://en.cppreference.com/w/c)
- The 42 subject of the project

### AI usage

I used an AI assistant (Claude) during this project, mainly as a tutor:

- **Understanding linked lists** (main use): what a node is, why nodes are allocated with `malloc`,
  the `->` operator, why some functions take a `t_list **` (double pointer) to modify the
  caller's list, and how to free a list without memory leaks (`ft_lstdelone`, `ft_lstclear`, `ft_lstmap`).
- **Test mains for linked lists**: the AI helped write the `main` functions used to test the
  linked list functions (building small lists, printing their content, checking the results).
- **Other explanations**: pointers and casts, `void *` and `unsigned char *`, `memmove` and
  overlapping memory, `size_t` underflow, overflow in `calloc`, function pointers, and how a
  Makefile works.
- **Fixing code**: the AI helped fix bugs in some functions (`ft_strtrim`, `ft_calloc`) and in the Makefile.
- **Documentation**: the AI helped write this README.

Every function was read, tested and understood before being submitted.
