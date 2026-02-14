#include <iostream>
using namespace std;
#define size 5
class queue {
private:
	int front;
	int rear;
	int arr[size];
	int itemCount;
public:
	queue() {
		itemCount = 0;
		front = -1;
		rear = -1;
		for (int i = 0; i < 5; i++) {
			arr[i] = 0;
		}
	}
	bool isEmpty() {
		if (front == -1 && rear == -1) {
			return true;
		}
		else {
			return false;
		}
	}
	bool isFull() {
		if( (rear+1) % size==front){
			return true;
		}
		else {
			return false;
		}
	}
	void enqueue(int val) {
		if (isFull()) {
			cout << "Queue is full..." << endl;
			return;
		}
		else if (isEmpty()) {
			rear++;
			front++;
			arr[rear] = val;
		}
		else {
			rear = (rear + 1 ) % size;
			arr[rear] = val;
		}
		itemCount++;
	}
	int dequeue() {
		int x;
		if (isEmpty()) {
			cout << "Queue is empty..." << endl;
		}
		else if (front == rear) {
			x = arr[front];
			front = rear = -1;
			arr[front] = 0;
			itemCount--;
		}
		else {
			x = arr[front];
			arr[front] = 0;
			front = (front + 1) % size;
			itemCount--;
		}
		return x;
	}
	int count() {
		return (itemCount);
	}
	void display() {
		if (front == -1) {
			cout << "Queue is empty" << endl;
		}
		else {
			cout << "Queue elements: ";
			int i = front;
			while (i != rear) {
				cout << arr[i] << " ";
				i = (i + 1) % size;  // Circular increment
			}
			cout << arr[rear] << endl;  // Print the last element
		}
	}
};

int main()
{
	queue q1;
	int option, value;
	bool flag;
	do {
		cout << "What operation do you want to perform? Select option number . Enter 0 if you want to exit " << endl;
		cout << "1- Enqueue()" << endl;
		cout << "2- Dequeue()" << endl;
		cout << "3- isFull()" << endl;
		cout << "4- isEmpty()" << endl;
		cout << "5- Count()" << endl;
		cout << "6- Display()" << endl;

		cin >> option;
		switch (option) {
		case 0:
			break;
		case 1:
			cout << "               Enqueue operation \n";
			cout << "Enter the value you want to enqueue in the queue " << endl;
			cin >> value;
			q1.enqueue(value);
			system("pause");
			system("cls");
			break;
		case 2:
			cout << "               Dequeue operation \n";
			cout << "Dequeued value :" << q1.dequeue() << endl;
			system("pause");
			system("cls");
			break;
		case 3:
			flag = q1.isFull();
			if (flag == true) {
				cout << "Queue is full......." << endl;
			}
			else {
				cout << "Queue is not full....." << endl;
			}
			system("pause");
			system("cls");
			break;
		case 4:
			flag = q1.isEmpty();
			if (flag == true) {
				cout << "Queue is empty......." << endl;
			}
			else {
				cout << "Queue is not empty....." << endl;
			}
			system("pause");
			system("cls");
			break;
		case 5:
			cout << "Count function..." << endl;
			cout << "Count : " << q1.count();
			system("pause");
			system("cls");
			break;
		case 6:
			q1.display();
			system("pause");
			system("cls");
			break;
		default:
			cout << "Enter proper number ......." << endl;
			system("pause");
			system("cls");
			break;
		}
	} while (option != 0);

	#include <iostream>
#include <queue>
using namespace std;

// Function to demonstrate enqueue operation
void enqueueElements(queue<int>& q, int elements[], int size) {
    for (int i = 0; i < size; i++) {
        q.push(elements[i]);
        cout << "Enqueued " << elements[i] << " into the queue." << endl;
    }
}

// Function to demonstrate dequeue operation
void dequeueElements(queue<int>& q) {
    cout << "Dequeuing elements from the queue:" << endl;
    while (!q.empty()) {
        cout << q.front() << " " << endl;
        q.pop();
    }
}

// Function to demonstrate front operation
void frontElement(queue<int>& q) {
    if (!q.empty()) {
        cout << "Front element is: " << q.front() << endl;
    } else {
        cout << "Queue is empty." << endl;
    }
}

// Function to demonstrate back operation
void backElement(queue<int>& q) {
    if (!q.empty()) {
        cout << "Back element is: " << q.back() << endl;
    } else {
        cout << "Queue is empty." << endl;
    }
}

// Function to demonstrate size operation
void displaySize(queue<int>& q) {
    cout << "Size of the queue: " << q.size() << endl;
}

// Function to check if queue is empty
void checkEmpty(queue<int>& q) {
    if (q.empty()) {
        cout << "Queue is empty." << endl;
    } else {
        cout << "Queue is not empty." << endl;
    }
}

int main() {
    queue<int> q;

    int elements[] = {10, 20, 30, 40, 50};
    int size = sizeof(elements) / sizeof(elements[0]);

    // Enqueue elements into the queue
    enqueueElements(q, elements, size);

    // Display size
    displaySize(q);

    // Peek at the front element
    frontElement(q);

    // Peek at the back element
    backElement(q);

    // Check if queue is empty
    checkEmpty(q);

    // Dequeue elements from the queue
    dequeueElements(q);

    // Check if queue is empty after dequeuing
    checkEmpty(q);

    return 0;
}