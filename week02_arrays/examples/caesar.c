/**
 * caesar.c — CS50x 2023 Week 2
 *
 * Encrypts text using Caesar cipher with a given key.
 * Each letter is shifted by 'key' positions: c = (p + k) % 26
 * Non-alphabetic characters remain unchanged.
 * Usage: ./caesar key
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

bool only_digits(string s);
char rotate(char c, int key);

int main(int argc, string argv[])
{
    // Validate: exactly one argument, must be digits only
    if (argc != 2 || !only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    int key = atoi(argv[1]) % 26; // Normalize key to 0-25

    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");

    for (int i = 0, len = strlen(plaintext); i < len; i++)
    {
        printf("%c", rotate(plaintext[i], key));
    }
    printf("\n");
}

bool only_digits(string s)
{
    for (int i = 0, len = strlen(s); i < len; i++)
        if (!isdigit(s[i])) return false;
    return true;
}

char rotate(char c, int key)
{
    if (isupper(c))
        return 'A' + (c - 'A' + key) % 26;
    else if (islower(c))
        return 'a' + (c - 'a' + key) % 26;
    else
        return c; // Non-alpha chars unchanged
}
