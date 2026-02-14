// linkedlist searching and sorting.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
struct node {
	int a;
	node* adress;
};
class linkedlist {
private:
	node* start, * current, * next;
	int size;
	node* getNodeAtMid(int mid) {
		current = start;
		int count = 0;
		while (current != NULL) {
			if (mid == count) {
				return current;
			}
			count++;
			current = current->adress;
		}
		return NULL;
	}
public:
	linkedlist() {
		start = current = next = NULL;
		size = 0;
	}
	void addNode(int data) {
		if (start == NULL) {
			start = new node;
			start->a = data;
			start->adress = NULL;
			current = start;
			size++;
		}
		else {
			next = new node;
			next->a = data;
			next->adress = NULL;
			current->adress = next;
			current = next;
			size++;
		}
	}
	void display() {
		current = start;
		while (current != NULL) {
			cout << current->a << " ";
			current = current->adress;
		}
		cout << endl;
	}
	void bubbleSort() {
		bool swapped;
		node* ptr1;
		node* ptr2 = NULL;
		do {
			swapped = false;
			ptr1 = start;
			while (ptr1->adress != ptr2) {
				if (ptr1->a > ptr1->adress->a) {
					int temp = ptr1->adress->a;
					ptr1->adress->a = ptr1->a;
					ptr1->a = temp;
					swapped = true;
				}
				ptr1 = ptr1->adress;
			}
			ptr2 = ptr1;
		} while (swapped);

	}
	void selectionSort() {
		node* ptr1 = start;
		node* ptr2;
		node* minimum;
		while (ptr1 != NULL) {
			minimum = ptr1;
			ptr2 = ptr1->adress;
			while (ptr2 != NULL) {
				if (minimum->a > ptr2->a) {
					minimum = ptr2;
				}
				ptr2 = ptr2->adress;
			}
			if (minimum != ptr1) {
				swap(ptr1->a, minimum->a);
			}
			ptr1 = ptr1->adress;
		}

	}
	bool linearSearch(int data) {
		current = start;
		while (current != NULL) {
			if (current->a == data) {
				return true;
			}
			current = current->adress;
		}
		return false;
	}
	bool binarySearch(int data) {
		int left = 0;
		int right = size - 1;
		while (left <= right) {
			int mid = left +( right - left) / 2;
			node* midnode = getNodeAtMid(mid);
			if (midnode == NULL) {
				return false;
			}
			else if (midnode->a == data) {
				return true;
			}
			else if (midnode->a < data) {
				left = mid + 1;
			}
			else {
				right = mid - 1;
			}
		}
		return false;
	}

};
int main()
{
	linkedlist obj, obj1;
	obj.addNode(5);
	obj.addNode(4);
	obj.addNode(3);
	obj.addNode(2);
	obj.addNode(1);
	cout << "Before bubble sort :" << endl;
	obj.display();
	obj.bubbleSort();
	cout << "After bubble sort :" << endl;
	obj.display();
	obj1.addNode(100);
	obj1.addNode(45);
	obj1.addNode(191);
	cout << "Before selection sort :" << endl;
	obj1.display();
	obj1.selectionSort();
	cout << "After selection sort :" << endl;
	obj1.display();
	cout << "Linear search " << endl;
	int data;
	cout << "Enter value u want to search" << endl;
	cin >> data;
	bool flag = obj.linearSearch(data);
	if (flag == true) {
		cout << "Value is present" << endl;
	}
	else {
		cout << "Value is not present" << endl;
	}
	cout << "Binary search " << endl;
	cout << "Enter value u want to search" << endl;
	cin >> data;
	bool flag2 = obj.binarySearch(data);
	if (flag2 == true) {
		cout << "Value is present" << endl;
	}
	else {
		cout << "Value is not present"<<endl;
	}

}