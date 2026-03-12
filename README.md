# Push Swap

A sorting algorithm project that sorts data on a stack using a limited set of operations with the smallest number of moves possible.

## 📋 Project Description

**Push_swap** is a 42 school project that challenges you to sort a stack of integers using only two stacks and a predefined set of operations. The goal is to sort the numbers in ascending order on stack A using the minimum number of operations.

## 🎯 Objectives

- Sort a stack of integers in ascending order
- Use only two stacks (A and B)
- Minimize the number of operations
- Handle edge cases and errors gracefully

## ⚙️ Operations

The program can perform the following operations:

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the first two elements at the top of stack A |
| `sb` | Swap the first two elements at the top of stack B |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the first element from stack B to stack A |
| `pb` | Push the first element from stack A to stack B |
| `ra` | Rotate stack A (shift up all elements by 1) |
| `rb` | Rotate stack B (shift up all elements by 1) |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate stack A (shift down all elements by 1) |
| `rrb` | Reverse rotate stack B (shift down all elements by 1) |
| `rrr` | `rra` and `rrb` at the same time |

## 🚀 Compilation

The project uses a Makefile for compilation. Run the following commands:

```bash
# Compile the project
make

# Clean object files
make clean

# Clean object files and executable
make fclean

# Recompile
make re
```

The executable will be named `push_swap`.

## 💻 Usage

```bash
# Sort a list of integers
./push_swap 4 67 3 87 23

# Using quotes (single string argument)
./push_swap "4 67 3 87 23"

# Negative numbers are supported
./push_swap -5 2 0 -8 15

# Mix of formats
./push_swap 1 2 "5 6" 3
```

### Output

The program outputs a list of operations to sort the stack:

```bash
$ ./push_swap 3 2 1
sa
rra
```

### Error Handling

The program prints `Error` to standard error and exits in the following cases:
- Non-numeric arguments
- Numbers outside the integer range (INT_MIN to INT_MAX)
- Duplicate numbers
- Invalid input format

## 🧮 Algorithm

The program uses different sorting strategies based on the stack size:

### Small Stacks (2-5 elements)
- **2 elements**: Simple swap if needed
- **3 elements**: Optimized algorithm for 3 values
- **4-5 elements**: Custom algorithm to minimize operations

### Large Stacks (6+ elements)
- **Radix Sort**: Efficient bit-based sorting algorithm
  - Assigns an index to each value
  - Sorts by examining bits from LSB to MSB
  - Moves elements between stacks based on bit values
  - Optimal for larger datasets

## 📁 Project Structure

```
push_swap/
├── push_swap.h          # Header file with prototypes and structures
├── main.c               # Entry point and main logic
├── parsing.c            # Input validation and parsing
├── parse_argument.c     # Argument processing
├── stack_utils.c        # Stack utility functions
├── operations1.c        # Basic operations (sa, sb, pa, pb)
├── operations2.c        # Rotation operations (ra, rb, rra, rrb)
├── operations3.c        # Combined operations (ss, rr, rrr)
├── algo_small1.c        # Sorting for 2-3 elements
├── algo_small2.c        # Sorting for 4-5 elements
├── algo_big.c           # Radix sort for large stacks
├── utils.c              # Helper functions
├── ft_split.c           # String splitting utility
├── free_split.c         # Memory cleanup for split strings
├── free_stack.c         # Stack memory cleanup
└── Makefile             # Compilation rules
```

## 🎓 Key Features

- **Input Validation**: Checks for duplicates, non-numeric values, and integer overflow
- **Optimized Algorithms**: Different strategies for different stack sizes
- **Memory Management**: Proper allocation and deallocation of resources
- **Error Handling**: Robust error detection and reporting
- **Efficiency**: Minimizes the number of operations required

## 📊 Performance

The algorithm performance varies based on stack size:
- **3 numbers**: Maximum 3 operations
- **5 numbers**: Maximum 12 operations
- **100 numbers**: Average ~700 operations (good), <1500 (acceptable)
- **500 numbers**: Average ~5500 operations (good), <11500 (acceptable)

## 🛠️ Technical Details

- **Language**: C
- **Compilation Flags**: `-Wall -Wextra -Werror`
- **Data Structure**: Singly linked list for stack implementation
- **Memory**: No memory leaks (verified with valgrind)
- **Norm**: Follows 42's coding standards

## 📝 Example

```bash
$ ./push_swap 2 1 3 6 5 8
pb
pb
sa
pa
pa
```

This sequence of operations sorts the stack in ascending order.

## 👤 Author

Created by **scostant** as part of the 42 school curriculum.

## 📜 License

This project is part of the 42 school curriculum.