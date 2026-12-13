# Sorting Algorithms

This repository contains C implementations of sorting algorithms.

## Files

| File | Description |
|------|-------------|
| `sort.h` | Header file with the function prototypes |
| `0-bubble_sort.c` | Bubble sort algorithm |
| `0-O` | Big O notations of Bubble sort (best, average, worst) |

## Compilation

    gcc -Wall -Wextra -Werror -pedantic *.c -o sort

## Tasks

### 0. Bubble sort

`void bubble_sort(int *array, size_t size);`

Sorts an array of integers in ascending order using the Bubble sort algorithm.
The array is printed after each swap of two elements.
