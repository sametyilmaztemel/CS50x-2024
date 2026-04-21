/**
 * readability.c — CS50x 2023 Week 2
 *
 * Computes the Coleman-Liau index to determine the reading grade level.
 * Formula: index = 0.0588 * L - 0.296 * S - 15.8
 *   L = average number of letters per 100 words
 *   S = average number of sentences per 100 words
 *
 * Sentences end with '.', '!', or '?'.
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main(void)
{
    string text = get_string("Text: ");

    float letters = count_letters(text);
    float words = count_words(text);
    float sentences = count_sentences(text);

    // Calculate L and S (per 100 words)
    float L = (letters / words) * 100;
    float S = (sentences / words) * 100;

    // Coleman-Liau index
    int index = round(0.0588 * L - 0.296 * S - 15.8);

    if (index < 1)
        printf("Before Grade 1\n");
    else if (index >= 16)
        printf("Grade 16+\n");
    else
        printf("Grade %i\n", index);
}

int count_letters(string text)
{
    int count = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
        if (isalpha(text[i])) count++;
    return count;
}

int count_words(string text)
{
    int count = 1; // At least one word if text is non-empty
    for (int i = 0, len = strlen(text); i < len; i++)
        if (text[i] == ' ') count++;
    return count;
}

int count_sentences(string text)
{
    int count = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
        if (text[i] == '.' || text[i] == '!' || text[i] == '?') count++;
    return count;
}
