/**
 * linked_list.c — CS50x 2023 Week 5
 *
 * Singly linked list implementation with full operations.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node *next;
} node;

node *prepend(node *list, int value);
node *append(node *list, int value);
node *insert_sorted(node *list, int value);
node *delete_node(node *list, int value);
node *find(node *list, int value);
void print_list(node *list);
void free_list(node *list);

int main(void)
{
    node *list = NULL;

    // Prepend
    list = prepend(list, 30);
    list = prepend(list, 20);
    list = prepend(list, 10);
    printf("After prepend: ");
    print_list(list);

    // Append
    list = append(list, 50);
    list = append(list, 60);
    printf("After append:  ");
    print_list(list);

    // Insert sorted
    list = insert_sorted(list, 40);
    list = insert_sorted(list, 25);
    printf("After sorted:  ");
    print_list(list);

    // Delete
    list = delete_node(list, 25);
    printf("After delete:  ");
    print_list(list);

    // Search
    node *found = find(list, 40);
    printf("Find 40: %s\n", found ? "Found" : "Not found");

    free_list(list);
}

node *prepend(node *list, int value)
{
    node *n = malloc(sizeof(node));
    n->number = value;
    n->next = list;
    return n;
}

node *append(node *list, int value)
{
    node *n = malloc(sizeof(node));
    n->number = value;
    n->next = NULL;

    if (list == NULL) return n;

    node *ptr = list;
    while (ptr->next != NULL)
        ptr = ptr->next;
    ptr->next = n;
    return list;
}

node *insert_sorted(node *list, int value)
{
    node *n = malloc(sizeof(node));
    n->number = value;

    // Insert at beginning
    if (list == NULL || list->number >= value)
    {
        n->next = list;
        return n;
    }

    // Find insertion point
    node *ptr = list;
    while (ptr->next != NULL && ptr->next->number < value)
        ptr = ptr->next;

    n->next = ptr->next;
    ptr->next = n;
    return list;
}

node *delete_node(node *list, int value)
{
    if (list == NULL) return NULL;

    if (list->number == value)
    {
        node *temp = list->next;
        free(list);
        return temp;
    }

    node *ptr = list;
    while (ptr->next != NULL && ptr->next->number != value)
        ptr = ptr->next;

    if (ptr->next != NULL)
    {
        node *temp = ptr->next;
        ptr->next = temp->next;
        free(temp);
    }
    return list;
}

node *find(node *list, int value)
{
    node *ptr = list;
    while (ptr != NULL)
    {
        if (ptr->number == value) return ptr;
        ptr = ptr->next;
    }
    return NULL;
}

void print_list(node *list)
{
    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
        printf("%i -> ", ptr->number);
    printf("NULL\n");
}

void free_list(node *list)
{
    while (list != NULL)
    {
        node *temp = list->next;
        free(list);
        list = temp;
    }
}
