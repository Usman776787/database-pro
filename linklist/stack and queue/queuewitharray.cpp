#include <stdio.h>
#include <stdlib.h>

struct queue
{
    int size;
    int f;
    int r;
    int *arr;
};

// Function to check if the queue is full
int isfull(struct queue *q)
{
    if (q->r == q->size - 1)
    {
        return 1;
    }
    return 0;
}

// Function to check if the queue is empty
int isempty(struct queue *q)
{
    if (q->f == q->r)
    {
        return 1;
    }
    return 0;
}

// Enqueue function
void enqueue(struct queue *q, int val)
{
    if (isfull(q))
    {
        printf("Queue overflow\n");
    }
    else
    {
        q->r++;
        q->arr[q->r] = val;
        printf("enquied element:%d\n", val);
    }
}

// Dequeue function
int dequeue(struct queue *q)
{
    int a = -1;
    if (isempty(q))
    {
        printf("Queue is empty\n");
    }
    else
    {
        q->f++;
        a = q->arr[q->f];
    }
    return a;
}

// Main function to test the queue
int main()
{
    struct queue q;
    q.size = 4;
    q.f = q.r = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));

    // Enqueue elements
    enqueue(&q, 12);
    enqueue(&q, 13);
    enqueue(&q, 1);
    enqueue(&q, 4);

    // Dequeue elements and print them
    printf("Dequeuing element %d\n", dequeue(&q));
    printf("Dequeuing element %d\n", dequeue(&q));
    printf("Dequeuing element %d\n", dequeue(&q));
    printf("Dequeuing element %d\n", dequeue(&q));
    // enqueue(&q,45);
    //  Check if the queue is empty or full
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
