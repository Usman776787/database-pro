#include <iostream>
using namespace std;
struct node {
	int rollno;
	float gpa;
	string name;
	node* adress;
};
class list {
private:
	node* start, * current, * next;
public:
	list() {
		start = current = next = NULL;
	}
	void create_Node(int a, float grade, string Name) {
		if (start == NULL) {
			start = new node;
			start->rollno = a;
			start->gpa = grade;
			start->name = Name;
			start->adress = NULL;
			current = start;
		}
		else {
			next = new node;
			next->rollno = a;
			next->gpa = grade;
			next->name = Name;
			next->adress = NULL;
			current->adress = next;
			current = next;
 }
	}
	void addNodeAtStart(int a, float b, string Name) {
		next = new node;
		next->rollno = a;
		next->gpa = b;
		next->name = Name;
		next->adress = start;
		start = next;
	}
	void traverse() {
		current = start;
		while (current != NULL) {
			cout << current->rollno << " " << current->name << "  " << current->gpa << endl;
			current = current->adress;
		}
	}
	void Search(int roll) {
		current = start;
		while (current != NULL) {
			if (current->rollno == roll) {
				cout << current->rollno << " " << current->name << "  " << current->gpa << endl;
			}
			current = current->adress;
		}
	}
	void node_between(int a, float grade, string Name, int position) {
		node* newNode = new node;  // Create a new node
		newNode->rollno = a;
		newNode->gpa = grade;
		newNode->name = Name;
		newNode->adress = NULL;

		if (position == 1) {
			// If inserting at the start
			newNode->adress = start;
			start = newNode;
		}
		else {
			current = start;
			node* previous = NULL;
			int currentPosition = 1;

			// Traverse to the desired position or the end of the list
			while (current != NULL && currentPosition < position) {
				previous = current;
				current = current->adress;
				currentPosition++;
			}

			// Insert the new node between previous and current
			if (previous != NULL) {
				previous->adress = newNode;
				newNode->adress = current;
			}
			else {
				cout << " Invalid position !" << endl;
				delete newNode;
			}
		}
	}

};
int main() {
	// Create a list object
	list myList;

	// Add nodes to the list
	myList.create_Node(10, 3.33, "iqra");
	myList.create_Node(2, 2.5, "saba");
	myList.create_Node(3, 3.5, "aiza");
	myList.create_Node(8, 2.5, "alia");
	// Add a node at the start
	myList.addNodeAtStart(5, 3.1, "hafsa");
	int pos;
	cout << "Enter the position of node : ";
	cin >> pos;
	myList.node_between(5, 3.75, "ali", pos);
	// Traverse the list and display the nodes
	cout << "Traversing the list:" << endl;
	myList.traverse();
	int rollno;
	cout << "Enter rollno you want to search" << endl;
	cin >> rollno;
	myList.Search(rollno);

}


