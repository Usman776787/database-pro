#include <iostream>
using namespace std;

#define MAX 5  // Define the maximum size of the priority queue

class CircularPriorityQueue {
private:
    int arr[MAX];    // Array to store the elements
    int priority[MAX];  // Array to store the priorities of the elements
    int front;        // Front points to the highest priority element
    int rear;         // Rear points to the last inserted element

public:
    // Constructor to initialize the queue
    CircularPriorityQueue() {
        front = -1;
        rear = -1;
    }

    // Function to check if the queue is full
    bool is_full() {
        return (front == 0 && rear == MAX - 1) || (front == rear + 1);
    }

    // Function to check if the queue is empty
    bool is_empty() {
        return front == -1;
    }

    // Function to insert an element with its priority
    void enqueue(int element, int prio) {
        if (is_full()) {
            cout << "Priority Queue is full!" << endl;
            return;
        }

        if (front == -1) {
            front = rear = 0;  // Insert the first element
        } else {
            // Circular increment of rear
            rear = (rear + 1) % MAX;
        }

        arr[rear] = element;
        priority[rear] = prio;
        cout << "Enqueued: " << element << " with priority " << prio << endl;
    }

    // Function to remove and return the element with the highest priority
    int dequeue() {
        if (is_empty()) {
            cout << "Priority Queue is empty!" << endl;
            return -1;
        }

        // Find the index of the highest priority element
        int highest_priority_index = front;
        for (int i = front; i != rear; i = (i + 1) % MAX) {
            if (priority[i] < priority[highest_priority_index]) {
                highest_priority_index = i;
            }
        }

        // Remove the highest priority element
        int removed_element = arr[highest_priority_index];

        // Shift the elements or adjust the front and rear positions
        if (front == rear) {
            // If the queue has only one element, reset it
            front = rear = -1;
        } else {
            for (int i = highest_priority_index; i != rear; i = (i + 1) % MAX) {
                arr[i] = arr[(i + 1) % MAX];
                priority[i] = priority[(i + 1) % MAX];
            }
            rear = (rear - 1 + MAX) % MAX;
        }

        return removed_element;
    }

    // Function to display the queue elements and their priorities
    void display() {
        if (is_empty()) {
            cout << "Priority Queue is empty!" << endl;
            return;
        }

        cout << "Queue elements (element, priority): ";
        for (int i = front; i != rear; i = (i + 1) % MAX) {
            cout << "(" << arr[i] << ", " << priority[i] << ") ";
        }
        cout << "(" << arr[rear] << ", " << priority[rear] << ") ";  // Print the last element
        cout << endl;
    }
};

// Main function to demonstrate the circular priority queue
int main() {
    CircularPriorityQueue pq;

    // Enqueue some elements with priorities
    pq.enqueue(10, 3);
    pq.enqueue(20, 1);
    pq.enqueue(30, 4);
    pq.enqueue(40, 2);
    pq.enqueue(50, 5);

    // Display the queue
    pq.display();

    // Dequeue elements based on priority
    cout << "Dequeued: " << pq.dequeue() << endl;
    cout << "Dequeued: " << pq.dequeue() << endl;

    // Display the queue after dequeue
    pq.display();

    // Enqueue more elements
    pq.enqueue(60, 1);
    pq.enqueue(70, 2);

    // Display the final state of the queue
    pq.display();

    return 0;
}