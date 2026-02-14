#include <stdio.h>
#include <stdlib.h>

struct circularqueue
{
    int size;
    int f;
    int r;
    int *arr;
};

// Function to check if the queue is full
int isfull(struct circularqueue *q)
{
    if ((q->r + 1) % q->size == q->f)
    {
        return 1;
    }
    return 0;
}

// Function to check if the queue is empty
int isempty(struct circularqueue *q)
{
    if (q->f == q->r)
    {
        return 1;
    }
    return 0;
}

// Enqueue function
void enqueue(struct circularqueue *q, int val)
{
    if (isfull(q))
    {
        printf("Queue overflow\n");
    }
    else
    {
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = val;
        printf("enquied element:%d\n", val);
    }
}

// Dequeue function
int dequeue(struct circularqueue *q)
{
    int a = -1;
    if (isempty(q))
    {
        printf("Queue is empty\n");
    }
    else
    {
        q->f = (q->f + 1) % q->size;
        a = q->arr[q->f];
    }
    return a;
}

// Main function to test the queue
int main()
{
    struct circularqueue q;
    q.size = 4;
    q.f = q.r = 0;
    q.arr = (int *)malloc(q.size * sizeof(int));

    // Enqueue elements
    enqueue(&q, 12);
    enqueue(&q, 13);
    enqueue(&q, 1);

    // Dequeue elements and print them
    printf("Dequeuing element %d\n", dequeue(&q));
    printf("Dequeuing element %d\n", dequeue(&q));
    printf("Dequeuing element %d\n", dequeue(&q));
    enqueue(&q, 45);
    enqueue(&q, 13);
    enqueue(&q, 44);
    // Check if the queue is empty or full
    if (isempty(&q))
    {
        printf("Queue is empty\n");
    }
    if (isfull(&q))
    {
        printf("Queue is full\n");
    }

    // Free the dynamically allocated memory
    free(q.arr);

    return 0;
}
