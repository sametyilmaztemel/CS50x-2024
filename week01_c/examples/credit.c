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
        if (temp < 100 && first_two == 0)
            first_two = (int) temp;
        temp /= 10;
        digits++;
    }

    // Apply Luhn's algorithm
    long num = card;
    int sum = 0;
    int position = 0;

    while (num > 0)
    {
        int digit = num % 10;

        if (position % 2 == 1)
        {
            // Every other digit from second-to-last: multiply by 2
            int product = digit * 2;
            sum += (product / 10) + (product % 10);
        }
        else
        {
            // Remaining digits: add directly
            sum += digit;
        }

        num /= 10;
        position++;
    }

    // Check validity
    bool valid = (sum % 10 == 0);

    if (!valid)
    {
        printf("INVALID\n");
        return 0;
    }

    // Determine card type
    int first_digit = first_two / 10;

    if (first_digit == 4 && (digits == 13 || digits == 16))
    {
        printf("VISA\n");
    }
    else if (first_two >= 51 && first_two <= 55 && digits == 16)
    {
        printf("MASTERCARD\n");
    }
    else if ((first_two == 34 || first_two == 37) && digits == 15)
    {
        printf("AMEX\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
