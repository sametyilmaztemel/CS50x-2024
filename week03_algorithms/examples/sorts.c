/**
 * sorts.c — CS50x 2023 Week 3
 *
 * Implements and compares four sorting algorithms:
 * Bubble Sort, Selection Sort, Insertion Sort, Merge Sort.
 * Sorts an array of integers and prints the result.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubble_sort(int arr[], int n);
void selection_sort(int arr[], int n);
void insertion_sort(int arr[], int n);
void merge_sort(int arr[], int left, int right);
void merge(int arr[], int left, int mid, int right);
void print_array(int arr[], int n);
void copy_array(int src[], int dst[], int n);

#define SIZE 20

int main(void)
{
    int original[SIZE], arr[SIZE];

    // Fill with random numbers
    srand(time(NULL));
    for (int i = 0; i < SIZE; i++)
        original[i] = rand() % 100;

    printf("Original: ");
    print_array(original, SIZE);

    // Bubble Sort
    copy_array(original, arr, SIZE);
    bubble_sort(arr, SIZE);
    printf("Bubble:   ");
    print_array(arr, SIZE);

    // Selection Sort
    copy_array(original, arr, SIZE);
    selection_sort(arr, SIZE);
    printf("Selection:");
    print_array(arr, SIZE);

    // Insertion Sort
    copy_array(original, arr, SIZE);
    insertion_sort(arr, SIZE);
    printf("Insertion:");
    print_array(arr, SIZE);

    // Merge Sort
    copy_array(original, arr, SIZE);
    merge_sort(arr, 0, SIZE - 1);
    printf("Merge:    ");
    print_array(arr, SIZE);
}

void bubble_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
}

void selection_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min_idx])
                min_idx = j;
        int temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
    }
}

void insertion_sort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void merge_sort(int arr[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[n1], R[n2];

    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2)
        arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%3d", arr[i]);
    printf("\n");
}

void copy_array(int src[], int dst[], int n)
{
    for (int i = 0; i < n; i++)
        dst[i] = src[i];
}
