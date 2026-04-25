/**
 * memory.c — CS50x 2023 Week 4
 *
 * Demonstrates dynamic memory allocation, reallocation,
 * and memory leak detection.
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // Allocate array of 3 integers
    int *arr = malloc(3 * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Initialize
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;

    printf("Initial array: ");
    for (int i = 0; i < 3; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Reallocate to hold 5 integers
    int *temp = realloc(arr, 5 * sizeof(int));
    if (temp == NULL)
    {
        free(arr);
        printf("Reallocation failed!\n");
        return 1;
    }
    arr = temp;

    // Initialize new elements
    arr[3] = 40;
    arr[4] = 50;

    printf("After realloc: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Using calloc (zero-initialized)
    int *zeros = calloc(5, sizeof(int));
    printf("Calloc array: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", zeros[i]);
    printf("\n");

    // Free all allocated memory
    free(arr);
    free(zeros);

    // Run with: valgrind ./memory
    printf("Memory freed successfully.\n");
}
