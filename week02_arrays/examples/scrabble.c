/**
 * scrabble.c — CS50x 2023 Week 2
 *
 * Computes the Scrabble score for two words and determines the winner.
 * Each letter has a point value: A=1, D=2, B=3, F=4, K=5, etc.
 * Case-insensitive comparison.
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

// Point values for each letter A-Z
const int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int compute_score(string word);

int main(void)
{
    // Get both words
    string word1 = get_string("Player 1: ");
    string word2 = get_string("Player 2: ");

    // Compute scores
    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    // Determine winner
    if (score1 > score2)
        printf("Player 1 wins!\n");
    else if (score2 > score1)
        printf("Player 2 wins!\n");
    else
        printf("Tie!\n");
}

int compute_score(string word)
{
    int score = 0;
    for (int i = 0, len = strlen(word); i < len; i++)
    {
        if (isalpha(word[i]))
        {
            // Convert to uppercase, subtract 'A' to get index 0-25
            int index = toupper(word[i]) - 'A';
            score += POINTS[index];
        }
    }
    return score;
}
