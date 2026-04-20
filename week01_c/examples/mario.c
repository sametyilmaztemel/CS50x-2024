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