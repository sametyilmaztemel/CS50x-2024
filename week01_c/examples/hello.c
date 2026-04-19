/**
 * hello.c — CS50x 2023 Week 1
 *
 * Prompts the user for their name and prints a greeting.
 * Demonstrates: get_string, printf, string type, format specifiers.
 */

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    // Prompt user for name
    string name = get_string("What is your name? ");

    // Print greeting using %s format specifier
    printf("hello, %s\n", name);
}
