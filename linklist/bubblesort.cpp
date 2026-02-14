// BubbleSorting.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
struct Node {
    int a;
    Node* adress;
};
class linkedlist {
private:
    Node* start, * current, * next;
    int size;
    Node* getNodeAt(int index) {
        Node* temp = start;
        int count = 0;
        while (temp != NULL) {
            if (count == index) {
                return temp;
            }
            temp = temp->adress;
            count++;
        }
        return NULL; // If index is out of bounds
    }
public:
  
    linkedlist() {
        start = current = next = NULL;
        size = 0;
    }
    void addNode(int data) {
        if (start == NULL) {
            start = new Node;
            start->a = data;
            start->adress = NULL;
            current = start;
            size++;
        }
        else {
            next = new Node;
            next->adress = NULL;
            next->a = data;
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
    }
    bool binarySearch(int target) {
        int left = 0;
        int right = size - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            Node* midNode = getNodeAt(mid);
            if (midNode == NULL) {
                return false; // Safety check
            }

            if (midNode->a == target) {
                return true; // Found the target
            }
            else if (midNode->a < target) {
                left = mid + 1; // Search in the right half
            }
            else {
                right = mid - 1; // Search in the left half
            }
        }
        return false; // Target not found
    }

 };
int main() {
    linkedlist obj;
    obj.addNode(2);
    obj.addNode(-1);
    obj.addNode(1);
    obj.selectionSort();
    obj.display();
   

}