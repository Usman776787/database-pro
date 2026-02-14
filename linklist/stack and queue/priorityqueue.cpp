#include <stdio.h>
#include <stdlib.h>

struct priorityQueue {
    int size;
    int count; // Number of elements in the queue
    int* arr;
};

// Function to check if the queue is full
int isfull(struct priorityQueue* pq) {
    return pq->count == pq->size;
}

// Function to check if the queue is empty
int isempty(struct priorityQueue* pq) {
    return pq->count == 0;
}

// Enqueue function (inserts an element based on its priority)
void enqueue(struct priorityQueue* pq, int val) {
    if (isfull(pq)) {
        printf("Queue overflow\n");
        return;
    }

    int i;
    // Shift elements to make room for the new element based on priority
    for (i = pq->count - 1; i >= 0 && pq->arr[i] < val; i--) {
        pq->arr[i + 1] = pq->arr[i];
    }

    // Insert the new element at the correct position
    pq->arr[i + 1] = val;
    pq->count++;
    printf("Enqueued element with priority: %d\n", val);
}

// Dequeue function (removes the highest priority element)
int dequeue(struct priorityQueue* pq) {
    if (isempty(pq)) {
        printf("Queue is empty\n");
        return -1;
    }

    // The highest priority element is at the front of the queue (index 0)
    int val = pq->arr[0];

    // Shift elements left after removing the element
    for (int i = 1; i < pq->count; i++) {
        pq->arr[i - 1] = pq->arr[i];
    }

    pq->count--;
    return val;
}

// Main function to test the priority queue
int main() {
    struct priorityQueue pq;
    pq.size = 5;
    pq.count = 0;
    pq.arr = (int*)malloc(pq.size * sizeof(int));

    // Enqueue elements with priorities
    enqueue(&pq, 10); // Lower priority
    enqueue(&pq, 30); // Higher priority 
    enqueue(&pq, 20);
    enqueue(&pq, 50); // Highest priority

    // Dequeue elements and print them
    printf("Dequeuing element with highest priority: %d\n", dequeue(&pq));
    printf("Dequeuing element with highest priority: %d\n", dequeue(&pq));
    printf("Dequeuing element with highest priority: %d\n", dequeue(&pq));

    // Check if the queue is empty or full
    if (isempty(&pq)) {
        printf("Queue is empty\n");
    }
    if (isfull(&pq)) {
        printf("Queue is full\n");
    }

    // Free the dynamically allocated memory
    free(pq.arr);

    return 0;
}

//
#include<iostream>
using namespace std;

class PriorityQueue {
private:
    struct Element {
        int value;    
        int priority; 
    };
    int Max_size;
    Element* array;  
    int rear;
    int front;
public:
   
    PriorityQueue(int size) {
        Max_size = size;
        array = new Element[Max_size];
        rear = -1;
        front = -1;
    }
    ~PriorityQueue() {
        delete[] array;
    }
    void enqueue(int value, int priority) {
        if (isFull()) {
            cout << "Queue is Full" << endl;
            return;
        }

        Element newElement = {value, priority};
        if (isEmpty()) {
            rear++;
            front++;
            array[rear] = newElement;
        } else {

            int i;
            for (i = rear; i >= front && array[i].priority < priority; i--) {
                array[i + 1] = array[i];  // Shift elements with lower priority to the right
            }
            array[i + 1] = newElement;    // Insert new element in the correct position
            rear++;
        }
    }

    // Dequeue function to remove the element with the highest priority
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        int dequeuedValue = array[front].value; // Get the value of the front element

        if (front == rear) {
            // If the queue has only one element, reset it
            front = rear = -1;
        } else {
            front++; // Move the front to the next element
        }

        return dequeuedValue;
    }

    // Peek function to see the highest-priority element without dequeuing
    int peek() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        return array[front].value; // Return the value of the front element
    }

    // Check if the queue is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Check if the queue is full
    bool isFull() {
        return (rear == Max_size - 1);
    }

    // Print the queue elements along with their priorities
    void PrintQueue() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return;
        }

        for (int i = front; i <= rear; i++) {
            cout << "Value: " << array[i].value << ", Priority: " << array[i].priority << endl;
        }
        cout << endl;
    }
};

int main() {
    int size, choice, value, priority;
    
    // Take queue size from user
    cout << "Enter the size of the priority queue: ";
    cin >> size;
    
    PriorityQueue pq(size);
    
    do {
        cout << "\nMenu:\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";  // New option for Peek
        cout << "4. Print Queue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                // Enqueue
                cout << "Enter the value: ";
                cin >> value;
                cout << "Enter the priority: ";
                cin >> priority;
                pq.enqueue(value, priority);
                break;

            case 2:
                // Dequeue
                value = pq.dequeue();
                if (value != -1) {
                    cout << "Dequeued value: " << value << endl;
                }
                break;

            case 3:
                // Peek
                value = pq.peek();
                if (value != -1) {
                    cout << "Peeked value (highest priority): " << value << endl;
                }
                break;

            case 4:
                // Print Queue
                pq.PrintQueue();
                break;

            case 5:
                // Exit
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice! Please choose again.\n";
        }

    } while (choice != 5);

    return 0;
}