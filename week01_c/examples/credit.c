/**
 * credit.c — CS50x 2023 Week 1
 *
 * Validates credit card numbers using Luhn's algorithm and
 * identifies the card type based on number patterns.
 *
 * AMEX:    15 digits, starts with 34 or 37
 * MasterCard: 16 digits, starts with 51-55
 * VISA:    13 or 16 digits, starts with 4
 *
 * Luhn's Algorithm:
 * 1. Multiply every other digit by 2, starting from second-to-last
 * 2. Add the digits of those products together
 * 3. Add the remaining digits (that weren't multiplied)
 * 4. If total % 10 == 0, the number is valid
 */

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    long card = get_long("Number: ");

    // Count digits and extract first two digits
    long temp = card;
    int digits = 0;
    int first_two = 0;
    while (temp > 0)
    {