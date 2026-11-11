
*This activity has been created as part of the 42 curriculum by camus.*

# Libft

## Description

Libft is the first major project of the 42 Common Core curriculum. The goal is to create a personal C library by reimplementing several standard C library functions and developing additional utility functions.

This project helps develop a deeper understanding of the C programming language, particularly:

- Memory allocation and management.
- String manipulation.
- Pointer arithmetic.
- Data structures.
- Linked lists.
- File descriptors and low-level I/O.
- Function pointers.

The resulting static library, `libft.a`, can be reused in future 42 projects.

All functions are prefixed with `ft_` to distinguish them from their standard library equivalents.

## Instructions

### Requirements

To compile this library, you need:

- A C compiler (`cc`, `gcc`, or `clang`).
- GNU Make.
- A standard C development environment.

### Compilation

Clone the repository and navigate to the project directory.
Compile the library:

    make

This generates the static library `libft.a`.

### Makefile commands

| Command | Description |
|---|---|
| `make` | Compiles all source files and creates `libft.a`. |
| `make all` | Same as `make`. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and the compiled library. |
| `make re` | Performs a complete rebuild. |

### Using the library

Include the library header in your C source file:

    #include "libft.h"

Compile your program by linking it with the library:

    cc -Wall -Wextra -Werror main.c -L. -lft -o program

Execute your program:

    ./program

## Library Description

The library is divided into five main categories.

### 1. Character Checking and Conversion

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is an uppercase or lowercase letter. |
| `ft_isdigit` | Checks whether a character is a decimal digit (0–9). |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a character belongs to the ASCII character set (0–127). |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |

### 2. String Manipulation

| Function | Description |
|---|---|
| `ft_strlen` | Calculates the length of a string. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares two strings up to a specified number of characters. |
| `ft_strnstr` | Searches for a substring within a limited portion of another string. |
| `ft_strdup` | Allocates and returns a duplicate of a string. |
| `ft_strlcpy` | Copies a string into a destination buffer with size limitation. |
| `ft_strlcat` | Appends a string to a destination buffer with size limitation. |
| `ft_strjoin` | Concatenates two strings into a newly allocated string. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_substr` | Extracts a substring and returns it as a newly allocated string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_strmapi` | Creates a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character of a string, modifying it in place. |
| `ft_atoi` | Converts a string into an integer. |
| `ft_itoa` | Converts an integer into a newly allocated string. |

### 3. Memory Manipulation

| Function | Description |
|---|---|
| `ft_memset` | Fills a memory block with a specified byte. |
| `ft_bzero` | Sets a memory block to zero. |
| `ft_memcpy` | Copies a specified number of bytes between memory areas. |
| `ft_memmove` | Copies memory areas while handling overlapping regions. |
| `ft_memchr` | Searches for a byte within a memory block. |
| `ft_memcmp` | Compares two memory blocks byte by byte. |
| `ft_calloc` | Allocates memory for an array and initializes it to zero. |

### 4. File Descriptor Output

| Function | Description |
|---|---|
| `ft_putchar_fd` | Writes a single character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### 5. Linked List Manipulation

The linked list implementation uses the following structure, defined in `libft.h`:

    typedef struct s_list
    {
        void            *content;
        struct s_list   *next;
    }   t_list;

Each node contains a pointer to its content and a pointer to the next node.

| Function | Description |
|---|---|
| `ft_lstnew` | Allocates and initializes a new list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstdelone` | Deletes a node and frees its content using a supplied deletion function. |
| `ft_lstclear` | Deletes and frees an entire list. |
| `ft_lstiter` | Applies a function to the content of every node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

The linked list functions use function pointers to provide flexible content manipulation and memory management.

The `del` callback is responsible for freeing the content stored inside each node.

## Technical Choices

Several implementation choices were made throughout the project:

- **Static library:** The project uses `ar` to package compiled object files into `libft.a`.
- **Modular architecture:** Each function is implemented in its own `.c` file.
- **Centralized header:** All function prototypes and the linked list structure are declared in `libft.h`.
- **Dynamic memory allocation:** Functions that return newly created strings or data structures use `malloc`.
- **Error handling:** Allocation failures are generally handled by returning `NULL` where appropriate.
- **Function pointers:** Functions such as `ft_strmapi`, `ft_striteri`, `ft_lstiter`, and `ft_lstmap` allow custom operations to be applied to strings and linked lists.
- **Compilation flags:** The Makefile uses `-Wall -Wextra -Werror` to enable compiler warnings and treat them as errors.

## Resources

### Documentation

- [Linux man-pages](https://man7.org/linux/man-pages/) - Documentation for standard C library functions and system calls.
- [cppreference - C library](https://en.cppreference.com/w/c.html) - Reference documentation for C standard library functions.
- [GNU Compiler Collection](https://gcc.gnu.org/onlinedocs/) - Compiler documentation.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) - Documentation about Makefiles and build automation.
- [POSIX Programmer's Manual](https://pubs.opengroup.org/onlinepubs/9799919799/) - Specifications for standard functions and system interfaces.

## Author

**camus**

42 Common Core Student

