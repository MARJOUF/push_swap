*This project has been created as part of the 42 curriculum by ihhaioue, akmarjou.*
## Description

The **push_swap** project is a sorting algorithm project written in C. Its goal is to sort a list of integers using two stacks, `A` and `B`, and a limited set of operations.

The challenge is not only to sort the numbers correctly, but also to minimize the total number of operations required to achieve the sorted result.

The project implements multiple sorting strategies with different approaches and operation costs:

- **Simple:** Uses a selection-based approach to move the smallest elements into their correct positions.
- **Medium:** Uses a chunk-based approach to divide the ranks into smaller groups and sort them efficiently.
- **Complex:** Uses a binary Radix Sort algorithm to sort the normalized ranks.
- **Adaptive:** Automatically selects a strategy based on the initial disorder of the input.

The project also includes input validation, a checker to verify the generated instructions, and benchmarking tools to measure and compare the number of operations produced by each strategy.
## Instructions

### Compilation

To compile the project, clone the repository and navigate to its root directory. Then run:

```bash
make
```

This generates the `push_swap` executable.

To remove the generated object files and executable:

```bash
make fclean
```

To recompile the project from scratch:

```bash
make re
```

### Execution

Run the program by passing a list of integers as arguments:

```bash
./push_swap 4 2 1 3 5
```

The program outputs the sequence of operations needed to sort the numbers.

You can also pass the numbers as a single quoted string:

```bash
./push_swap "4 2 1 3 5"
```

### Sorting Strategies

The program supports different sorting strategies:

```bash
./push_swap --simple 4 2 1 3 5
./push_swap --medium 4 2 1 3 5
./push_swap --complex 4 2 1 3 5
./push_swap --adaptive 4 2 1 3 5
```

If no strategy is specified, the program uses the adaptive strategy by default.

### Benchmarking

Use the `--bench` flag to display information about the selected strategy, input disorder, and the number of operations:

```bash
./push_swap --bench 4 2 1 3 5
```

Benchmark information is displayed separately from the sorting instructions.
## Resources

### References

The following resources were used to understand the project requirements and the concepts involved in its implementation:

- **42 push_swap subject:** Used as the main reference for the project requirements, allowed operations, and evaluation criteria.
- **C documentation:** Used to understand C language concepts, standard functions, pointers, and memory management.
- **Linux manual pages:** Used to understand system calls and library functions.
- **Sorting algorithm references:** Used to study Selection Sort, Chunk-based sorting, and Binary Radix Sort, and understand their principles and complexity.

### AI Usage

AI tools, particularly ChatGPT, were used as learning assistant throughout the project.

They were used for:
- Explaining sorting algorithms.
- Understanding and comparing different sorting strategies.
- Discussing algorithm complexity based on the number of Push_swap operations generated.

## Algorithms

### Simple
Uses a selection-based approach: finds the smallest element in Stack A, pushes it to Stack B, then moves all elements back to Stack A in sorted order.

### Medium
Uses chunk-based sorting: divides elements into groups, pushes each group to Stack B, then retrieves them in descending order to build the sorted Stack A.

### Complex
Uses Binary LSD Radix Sort: sorts normalized ranks by processing their bits from least significant to most significant.

### Adaptive
Automatically selects Simple, Medium, or Complex based on the initial disorder of the input.