# Week 5: Data Structures

## Time Complexity Comparison

| Structure | Search | Insert | Delete | Space |
|-----------|--------|--------|--------|-------|
| Array | O(n) | O(n) | O(n) | O(n) |
| Linked List | O(n) | O(1)* | O(1)* | O(n) |
| Hash Table | O(1) avg | O(1) avg | O(1) avg | O(n) |
| Trie | O(m) | O(m) | O(m) | O(26^m) |
| BST | O(log n) avg | O(log n) avg | O(log n) avg | O(n) |

*m = length of key, *at known position

## Linked List

Node-based structure. Each node has data + pointer to next node.

```c
typedef struct node
{
    int number;
    struct node *next;
} node;
```

Operations: prepend O(1), append O(n), insert O(n), delete O(n), search O(n)

## Hash Table

Array of buckets, each bucket is a linked list. Hash function maps key to bucket index.

```c
node *table[26]; // 26 buckets for letters a-z
int index = hash(name) % 26;
```

**Load factor:** n/buckets. Resize when > 0.75 to maintain O(1) average.

## Trie

Tree where each node is an array of 26 pointers (one per letter). Path from root to leaf = a word.

```c
typedef struct node
{
    bool is_word;
    struct node *children[26];
} node;
```

## Stack (LIFO)

Operations: push (add to top), pop (remove from top), peek (view top)

## Queue (FIFO)

Operations: enqueue (add to back), dequeue (remove from front)

## Binary Search Tree

Left child < parent < right child. In-order traversal gives sorted output.
