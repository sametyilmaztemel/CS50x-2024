/**
 * hash_table.c — CS50x 2023 Week 5
 *
 * Hash table implementation with chaining (linked lists).
 * Uses a simple hash function based on first character.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define BUCKETS 26

typedef struct node
{
    char word[50];
    struct node *next;
} node;

node *table[BUCKETS];

unsigned int hash(const char *word);
void insert(const char *word);
bool search(const char *word);
void print_table(void);
void free_table(void);

int main(void)
{
    // Initialize table
    for (int i = 0; i < BUCKETS; i++)
        table[i] = NULL;

    // Insert words
    insert("apple");
    insert("banana");
    insert("cherry");
    insert("avocado");
    insert("blueberry");
    insert("cat");

    print_table();

    // Search
    printf("\nSearch 'banana': %s\n", search("banana") ? "Found" : "Not found");
    printf("Search 'grape': %s\n", search("grape") ? "Found" : "Not found");

    free_table();
}

unsigned int hash(const char *word)
{
    // Simple hash: first letter (case-insensitive) -> 0-25
    return tolower(word[0]) - 'a';
}

void insert(const char *word)
{
    unsigned int index = hash(word);

    node *n = malloc(sizeof(node));
    strcpy(n->word, word);
    n->next = table[index];
    table[index] = n;
}

bool search(const char *word)
{
    unsigned int index = hash(word);

    for (node *ptr = table[index]; ptr != NULL; ptr = ptr->next)
        if (strcasecmp(ptr->word, word) == 0)
            return true;
    return false;
}

void print_table(void)
{
    for (int i = 0; i < BUCKETS; i++)
    {
        printf("[%c]: ", 'a' + i);
        for (node *ptr = table[i]; ptr != NULL; ptr = ptr->next)
            printf("%s -> ", ptr->word);
        printf("NULL\n");
    }
}

void free_table(void)
{
    for (int i = 0; i < BUCKETS; i++)
    {
        while (table[i] != NULL)
        {
            node *temp = table[i]->next;
            free(table[i]);
            table[i] = temp;
        }
    }
}
