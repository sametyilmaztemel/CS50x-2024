/**
 * substitution.c — CS50x 2023 Week 2
 *
 * Encrypts text using a substitution cipher with a 26-character key.
 * Each character in the key maps A-Z to the corresponding cipher letter.
 * Usage: ./substitution KEY
 * Example: ./substitution YTNSHKVEFXRBAUQZCLWDMIPGJO
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

bool validate_key(string key);
char substitute(char c, string key);

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    string key = argv[1];

    if (!validate_key(key))
    {
        printf("Key must contain 26 unique alphabetic characters.\n");
        return 1;
    }

    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");

    for (int i = 0, len = strlen(plaintext); i < len; i++)
        printf("%c", substitute(plaintext[i], key));

    printf("\n");
}

bool validate_key(string key)
{
    if (strlen(key) != 26) return false;

    int seen[26] = {0};
    for (int i = 0; i < 26; i++)
    {
        if (!isalpha(key[i])) return false;
        int index = toupper(key[i]) - 'A';
        if (seen[index]++) return false; // Duplicate
    }
    return true;
}

char substitute(char c, string key)
{
    if (isupper(c))
        return toupper(key[c - 'A']);
    else if (islower(c))
        return tolower(key[c - 'a']);
    else
        return c;
}
