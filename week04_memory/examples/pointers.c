/**
 * pointers.c — CS50x 2023 Week 4
 *
 * Demonstrates pointer basics: address-of, dereference,
 * pointer arithmetic, and swap using pointers.
 */

#include <stdio.h>

void bad_swap(int a, int b);
void swap(int *a, int *b);

int main(void)
{
    int x = 10, y = 20;

    printf("Before: x = %i, y = %i\n", x, y);

    // This won't work — passes copies
    bad_swap(x, y);
    printf("After bad_swap: x = %i, y = %i\n", x, y);

    // This works — passes addresses
    swap(&x, &y);
    printf("After swap: x = %i, y = %i\n", x, y);

    // Pointer arithmetic with arrays
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr; // Points to arr[0]

    printf("\nArray via pointer arithmetic:\n");
    for (int i = 0; i < 5; i++)
        printf("  *(p + %d) = %d\n", i, *(p + i));

    // Addresses
    printf("\nAddresses:\n");
    printf("  &x = %p\n", (void *)&x);
    printf("  p  = %p\n", (void *)p);
    printf("  p+1= %p (diff = %lu bytes)\n", (void *)(p+1), sizeof(int));
}

void bad_swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    // Changes are lost — a and b are local copies
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    // Modifies original variables via pointers
}
