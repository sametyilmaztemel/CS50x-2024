/**
 * trie.c — CS50x 2023 Week 5
 *
 * Trie (prefix tree) implementation for dictionary operations.
 * Each node has 26 children (one per letter) and a word-end flag.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define ALPHABET 26

typedef struct node
{
    bool is_word;
    struct node *children[ALPHABET];
} node;

node *create_node(void);
void insert(node *root, const char *word);
bool search(node *root, const char *word);
bool starts_with(node *root, const char *prefix);
void free_trie(node *root);

int main(void)
{
    node *root = create_node();

    // Insert words
    insert(root, "apple");
    insert(root, "app");
    insert(root, "application");
    insert(root, "banana");
    insert(root, "band");

    // Search
    printf("Search 'apple': %s\n", search(root, "apple") ? "Found" : "Not found");
    printf("Search 'app': %s\n", search(root, "app") ? "Found" : "Not found");
    printf("Search 'appl': %s\n", search(root, "appl") ? "Found" : "Not found");
    printf("Search 'apricot': %s\n", search(root, "apricot") ? "Found" : "Not found");

    // Prefix check
    printf("\nPrefix 'app': %s\n", starts_with(root, "app") ? "Exists" : "None");
    printf("Prefix 'ban': %s\n", starts_with(root, "ban") ? "Exists" : "None");
    printf("Prefix 'xyz': %s\n", starts_with(root, "xyz") ? "Exists" : "None");

    free_trie(root);
}

node *create_node(void)
{
    node *n = calloc(1, sizeof(node));
    return n;
}

void insert(node *root, const char *word)
{
    node *ptr = root;
    for (int i = 0, len = strlen(word); i < len; i++)
    {
        int index = tolower(word[i]) - 'a';
        if (ptr->children[index] == NULL)
            ptr->children[index] = create_node();
        ptr = ptr->children[index];
    }
    ptr->is_word = true;
}

bool search(node *root, const char *word)
{
    node *ptr = root;
    for (int i = 0, len = strlen(word); i < len; i++)
    {
        int index = tolower(word[i]) - 'a';
        if (ptr->children[index] == NULL)
            return false;
        ptr = ptr->children[index];
    }
    return ptr->is_word;
}

bool starts_with(node *root, const char *prefix)
{
    node *ptr = root;
    for (int i = 0, len = strlen(prefix); i < len; i++)
    {
        int index = tolower(prefix[i]) - 'a';
        if (ptr->children[index] == NULL)
            return false;
        ptr = ptr->children[index];
    }
    return true;
}

void free_trie(node *root)
{
    if (root == NULL) return;
    for (int i = 0; i < ALPHABET; i++)
        free_trie(root->children[i]);
    free(root);
}
