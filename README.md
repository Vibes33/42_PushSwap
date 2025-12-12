*This project has been created as part of the 42 curriculum by rydelepi.*

# Push_swap

## Description

Push_swap is a sorting algorithm project that challenges you to sort a stack of integers using a limited set of operations with the lowest possible number of moves.

The program receives a list of integers as arguments and outputs the sequence of operations needed to sort them in ascending order on stack A.

### Available Operations

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the first 2 elements of stack A |
| `sb` | Swap the first 2 elements of stack B |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the top element of B to A |
| `pb` | Push the top element of A to B |
| `ra` | Rotate A (first element becomes last) |
| `rb` | Rotate B (first element becomes last) |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate A (last element becomes first) |
| `rrb` | Reverse rotate B (last element becomes first) |
| `rrr` | `rra` and `rrb` at the same time |

### Algorithm

This implementation uses a **hybrid approach**:

1. **Chunk-based pre-sorting**: Elements are pushed to stack B in chunks (size 15 for ≤100 elements, 45 for >100), with smart rotation to pre-organize B.

2. **Turk algorithm**: Elements are moved back from B to A using cost optimization - each element is placed at its optimal position with minimum operations.

3. **Final rotation**: Stack A is rotated to place the minimum value at the top.

### Performance

| Stack Size | Operations | 42 Requirement |
|------------|------------|----------------|
| 3 | ≤ 3 | ≤ 3 |
| 5 | ~8 | ≤ 12 |
| 100 | ~630 | ≤ 700 |
| 500 | ~4500 | ≤ 5500 |

## Instructions

### Compilation

```bash
make        # Compile the project
make clean  # Remove object files
make fclean # Remove object files and executable
make re     # Recompile everything
```

### Execution

```bash
# With separate arguments
./push_swap 4 67 3 87 23

# With a string of numbers
./push_swap "4 67 3 87 23"

# Count operations
./push_swap 4 67 3 87 23 | wc -l

# Verify with checker (if available)
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

### Testing

```bash
# Generate random numbers and count operations
ARG=$(shuf -i 1-100 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l

# Test with 500 numbers
ARG=$(shuf -i 1-500 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

### Error Handling

The program handles the following errors by printing `Error\n` to stderr:
- Non-integer arguments
- Integer overflow (values outside INT_MIN/INT_MAX range)
- Duplicate values
- Empty or invalid input

## Resources

### Documentation

- [Push_swap Tutorial - A journey to find most efficient sorting algorithm](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Visualizer for Push_swap](https://github.com/o-reo/push_swap_visualizer)
- [Push_swap Tester](https://github.com/LeoFu9487/push_swap_tester)

### Algorithm References

- [Turk Algorithm explanation](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)
- [Chunk sorting strategy](https://www.youtube.com/watch?v=OaG81DAuJ8U)

### AI Usage

AI (GitHub Copilot with Claude) was used for the following tasks:

- **Parsing integration**: Adapting a complete parsing system from a reference project, including `ft_split`, input validation, and duplicate detection.
- **Code optimization**: Reducing operation count by implementing chunk-based pre-sorting with rotation and optimizing the Turk algorithm.
- **Norm compliance**: Restructuring code to respect 42's norminette (max 25 lines per function, max 5 functions per file).
- **Documentation**: Generating header file documentation and this README.
- **Testing**: Running automated tests to measure algorithm performance.

All AI-assisted code was reviewed, understood, and validated before integration.

## File Structure

```
push_swap/
├── Makefile
├── README.md
├── push_swap.h          # Header with all prototypes and documentation
├── main.c               # Entry point
├── parsing.c            # Argument parsing and stack creation
├── parsing_utils.c      # Parsing helper functions
├── split.c              # ft_split implementation
├── split_utils.c        # Split helper functions
├── stack_init.c         # Stack initialization
├── stack_utils.c        # Stack manipulation utilities
├── operations_push.c    # pa, pb operations
├── operations_swap.c    # sa, sb, ss operations
├── operations_rotate.c  # ra, rb, rr operations
├── operations_reverse_rotate.c  # rra, rrb, rrr operations
├── algorithm.c          # Main sorting algorithm
├── sort.c               # Sort dispatcher and final rotation
├── cost_calculation.c   # Turk algorithm cost functions
├── rotation_utils.c     # Optimized rotation helpers
└── utils.c              # Error handling and utilities
```

## Author

- **rydelepi** - 42 Student
