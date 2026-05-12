# Week 3: Algorithms

## Big O Notation

Describes upper bound of algorithm's running time as input grows.

| Notation | Name | Example |
|----------|------|---------|
| O(1) | Constant | Array access by index |
| O(log n) | Logarithmic | Binary search |
| O(n) | Linear | Linear search |
| O(n log n) | Linearithmic | Merge sort |
| O(n²) | Quadratic | Bubble sort, selection sort |
| O(2^n) | Exponential | Recursive Fibonacci |

- **Ω (Omega)** — Lower bound (best case)
- **Θ (Theta)** — Tight bound (same as O and Ω)

## Search Algorithms

### Linear Search — O(n)
Check each element sequentially. Works on unsorted data.

### Binary Search — O(log n)
Repeatedly halve a **sorted** array. Compare target to middle element.

## Sorting Algorithms

### Bubble Sort — O(n²)
Repeatedly swap adjacent elements if out of order. Largest values "bubble" to end.

### Selection Sort — O(n²)
Find the minimum unsorted element, swap it to the front.

### Insertion Sort — O(n²)
Build sorted array one element at a time by inserting into correct position.

### Merge Sort — O(n log n)
Divide array in half, recursively sort each half, merge sorted halves. Requires O(n) extra space.

## Recursion

A function that calls itself. Must have:
1. **Base case** — stops the recursion
2. **Recursive case** — reduces the problem

```c
int factorial(int n)
{
    if (n <= 1) return 1;        // Base case
    return n * factorial(n - 1); // Recursive case
}
```

**Call stack:** Each recursive call adds a frame. Stack overflow if no base case.
