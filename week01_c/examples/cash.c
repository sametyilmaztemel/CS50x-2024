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