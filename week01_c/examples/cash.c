/**
 * cash.c — CS50x 2023 Week 1
 *
 * Calculates the minimum number of coins needed to make change.
 * Uses a greedy algorithm: always use the largest coin possible.
 * Coins: quarter (25¢), dime (10¢), nickel (5¢), penny (1¢)
 */

#include <stdio.h>
#include <cs50.h>
#include <math.h>

int main(void)
{
    // Get positive change owed (in dollars)
    float change;
    do
    {
        change = get_float("Change owed: ");
    }
    while (change < 0);

    // Convert dollars to cents to avoid floating-point issues
    int cents = round(change * 100);
    int coins = 0;

    // Greedy: use largest coins first
    // Quarters (25¢)
    coins += cents / 25;
    cents %= 25;

    // Dimes (10¢)
    coins += cents / 10;
    cents %= 10;

    // Nickels (5¢)
    coins += cents / 5;
    cents %= 5;

    // Pennies (1¢)
    coins += cents;

    printf("%d\n", coins);
}
