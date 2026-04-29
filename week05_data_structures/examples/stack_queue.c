/**
 * stack_queue.c — CS50x 2023 Week 5
 *
 * Stack (LIFO) and Queue (FIFO) implementations using linked lists.
 */

#include <stdio.h>
#include <stdlib.h>

// === STACK ===
typedef struct snode
{
    int value;
    struct snode *next;
} snode;

typedef struct
{
    snode *top;
} stack;

stack *stack_create(void);
void stack_push(stack *s, int value);
int stack_pop(stack *s);
int stack_peek(stack *s);
bool stack_empty(stack *s);
void stack_free(stack *s);

// === QUEUE ===
typedef struct qnode
{
    int value;
    struct qnode *next;
} qnode;

typedef struct
{
    qnode *front;
    qnode *rear;
} queue;

queue *queue_create(void);
void queue_enqueue(queue *q, int value);
int queue_dequeue(queue *q);
bool queue_empty(queue *q);
void queue_free(queue *q);

int main(void)
{
    // Test Stack
    printf("=== Stack (LIFO) ===\n");
    stack *s = stack_create();
    stack_push(s, 10);
    stack_push(s, 20);
    stack_push(s, 30);
    printf("Peek: %i\n", stack_peek(s));
    printf("Pop: %i\n", stack_pop(s));
    printf("Pop: %i\n", stack_pop(s));
    printf("Pop: %i\n", stack_pop(s));
    stack_free(s);

    // Test Queue
    printf("\n=== Queue (FIFO) ===\n");
    queue *q = queue_create();
    queue_enqueue(q, 10);
    queue_enqueue(q, 20);
    queue_enqueue(q, 30);
    printf("Dequeue: %i\n", queue_dequeue(q));
    printf("Dequeue: %i\n", queue_dequeue(q));
    printf("Dequeue: %i\n", queue_dequeue(q));
    queue_free(q);
}

// --- Stack Implementation ---

stack *stack_create(void)
{
    stack *s = malloc(sizeof(stack));
    s->top = NULL;
    return s;
}

void stack_push(stack *s, int value)
{
    snode *n = malloc(sizeof(snode));
    n->value = value;
    n->next = s->top;
    s->top = n;
}

int stack_pop(stack *s)
{
    if (s->top == NULL) return -1;
    snode *temp = s->top;
    int value = temp->value;
    s->top = s->top->next;
    free(temp);
    return value;
}

int stack_peek(stack *s)
{
    return s->top ? s->top->value : -1;
}

bool stack_empty(stack *s)
{
    return s->top == NULL;
}

void stack_free(stack *s)
{
    while (!stack_empty(s))
        stack_pop(s);
    free(s);
}

// --- Queue Implementation ---

queue *queue_create(void)
{
    queue *q = malloc(sizeof(queue));
    q->front = q->rear = NULL;
    return q;
}

void queue_enqueue(queue *q, int value)
{
    qnode *n = malloc(sizeof(qnode));
    n->value = value;
    n->next = NULL;

    if (q->rear == NULL)
        q->front = q->rear = n;
    else
    {
        q->rear->next = n;
        q->rear = n;
    }
}

int queue_dequeue(queue *q)
{
    if (q->front == NULL) return -1;
    qnode *temp = q->front;
    int value = temp->value;
    q->front = q->front->next;
    if (q->front == NULL) q->rear = NULL;
    free(temp);
    return value;
}

bool queue_empty(queue *q)
{
    return q->front == NULL;
}

void queue_free(queue *q)
{
    while (!queue_empty(q))
        queue_dequeue(q);
    free(q);
}
