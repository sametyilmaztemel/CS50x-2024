/**
 * mario.c — CS50x 2023 Week 1
 *
 * Prints a right-aligned pyramid of '#' characters.
 * Implements both "less comfortable" and "more comfortable" versions.
 *
 * Less: height h, each row i has (h-i-1) spaces and (i+1) hashes
 * More: double pyramid with a gap of 2 in between
 */

#include <stdio.h>
#include <cs50.h>

void print_pyramid_less(int height);
void print_pyramid_more(int height);

int main(void)
{
    // Get positive height between 1 and 8
    int height;
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1 || height > 8);

    printf("--- Less Comfortable ---\n");
    print_pyramid_less(height);

    printf("--- More Comfortable ---\n");
    print_pyramid_more(height);
}

void print_pyramid_less(int height)
{
    for (int i = 0; i < height; i++)
    {
        // Print leading spaces: (height - i - 1) spaces
        for (int j = 0; j < height - i - 1; j++)
        {
            printf(" ");
        }
        // Print hashes: (i + 1) hashes
        for (int j = 0; j < i + 1; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}

void print_pyramid_more(int height)
{
    for (int i = 0; i < height; i++)
    {
        // Left half: spaces then hashes
        for (int j = 0; j < height - i - 1; j++)
            printf(" ");
        for (int j = 0; j < i + 1; j++)
            printf("#");

        // Gap of 2 spaces
        printf("  ");

        // Right half: hashes
        for (int j = 0; j < i + 1; j++)
            printf("#");

        printf("\n");
    }
}
