//#include <iostream>
////#include <bits/stdC++.h>
//using namespace std;
//class Node {
//public:
//	int data;
//	Node* next;
//
//};
//
//class LinkedList {
//	Node* head;
//
//public:
//	//Constructor
//	LinkedList() {
//		head = NULL;
//	}
//	//Destructor
//	~LinkedList() {
//		cout << "All Nodes are deleted\n";
//		Node* p = head;
//		while (p != NULL) {
//			p = p->next;
//			delete head;
//			//free(head);=delete head;
//			head = p;
//		}
//	}
//public:
//	//Functions declaration
//	int isEmpty();
//	void addToHead(int);
//	void addToTail(int);
//	void deleteFromHead();
//	void deleteFromTail();
//	void printList();
//	void countList();
//	void getMinimum();
//	void sumOdd();
//	LinkedList copyList();
//	
//};
////Functions implementation
//int LinkedList::isEmpty() {
//
//	if (head == NULL){
//		cout << "List is empty\n";
//	return 1;
//}
//		return 0;
//
//}
//void LinkedList::addToHead(int num) {
//	Node* newNode = new Node;
//	newNode->data = num;
//	if (head == NULL) {
//		head = newNode;
//		newNode->next = NULL;
//	} 
//	else {
//		newNode->next = head;
//		head = newNode;
//	}
//
//
//}
//void LinkedList::addToTail(int num) {
//	Node* newNode = new Node;
//	Node* last;
//	newNode->data = num;
//	if (head == NULL) {
//		head = newNode;
//		newNode->next = NULL;
//	}
//	else {
//		last = head;
//		while(last->next != NULL)
//		{
//			last = last->next;
//		}
//		last->next = newNode;
//		newNode -> next = NULL;
//	}
//
//}
//
//
//void LinkedList::deleteFromHead() {
//	if (isEmpty()) {
//		cout << "List is empty\n";
//	}
//	else {
//		Node* p = head;
//		p = p->next;
//		cout << "Deleted node data is:" << head->data << "\n";
//		delete head;
//		head = p;
//	}
//}
//void LinkedList::deleteFromTail() {
//	if (isEmpty()) {
//		cout << "List is empty\n";
//	}
//	else if (head->next == NULL)
//	{
//		Node* p = head;
//		head = NULL;
//		p = p->next;
//		cout << "Deleted node data is:" << p->data << "\n";
//		delete p;
//	}
//	else {
//		Node* last = head, * prev = head;
//		while (last != NULL)
//		{
//			prev = last;
//			last = last->next;
//		}
//		cout << "Deleted node data is:" << last->data << "\n";
//		delete last;
//		prev->next = NULL;
//	    }
//	}
//	void LinkedList::countList() {
//		int counter = 0;
//		Node* p = head;
//		while (p != NULL) {
//			counter++;
//			p = p->next;
//	}
//		cout << "Number of nodes = " << counter << "\n";
//
//}
//		void LinkedList::getMinimum() {
//			int minVal = head->data;
//			Node* p = head;
//			while (p != NULL) {
//				if (p->data < minVal) {
//					minVal = p->data;
//					p = p->next;
//				}
//				cout << "Minimum value is:" << minVal << "\n";
//			}
//		}
//		void LinkedList::sumOdd() {
//			int sum = 0;
//			Node* p = head;
//			while (p != NULL) {
//				if (p->data % 2 != 0)
//					sum += p->data;
//				p = p->next;
//
//			}
//			cout << "sum odd is:" << sum << "\n";
//
//		}
//		LinkedList LinkedList::copyList() {
//			Node* p = head;
//			LinkedList l2;
//			while (p != NULL) {
//				l2.addToTail(p->data);
//					p = p->next;
//			}
//			return l2;
//		}
//
//		void LinkedList::printList() {
//			if (head == NULL) {
//				cout << "Linked List is empty" << endl;
//			}
//			else {
//				Node* p = head;
//				while (p != NULL) {
//					cout << p->data << " ";
//					p = p->next;
//				}
//				cout << "\n";
//			}
//		}
//	}
//	        int main()
//			{
//				/*int x;
//				int* p = &x;
//				*p = 100;
//				cout << x << "\n";
//
//				Node n1;
//				Node* ptr = &n1;
//				ptr -> data = 100;
//				ptr->next = NULL;*/
//
//				//int* p = new int(5); //anonymous node
//				//cout << *p << "\n";
//
//				//Node* ptr = new Node;
//				//ptr->data = 50;
//				//ptr->next = NULL;
//
//				/*LinkedList l1, l2;
//				l1.printList();
//
//				l1.addToHead(3);
//				cout << "List 1 node\n";
//				l1.printList();
//
//				l1.addToHead(5);
//				cout << "List 1 node\n";
//				l1.printList();
//
//				l1.addToTail(7);
//				cout << "List 1 node\n";
//				l1.printList();*/
//
//				char check = 'y';
//				int num, data;
//				do {
//					cout << "to insert new node at front of list, Enter no.1\n";
//					cout << "to insert new node at end of list, Enter no.2\n";
//					cout << "to delete the first node from list, Enter no.3\n";
//					cout << "to delete the last node from list, Enter no.4\n";
//				cout << "to print all nodes in list, Enter no.5\n";
//
//				cin >> num;
//				switch (num) {
//				case 1:
//					cout << "Enter node data:\n";
//					cin >> data;
//					l1.addToHead(data);
//						break;
//
//				case 2:
//					cout << "Enter node data:\n";
//					cin >> data;
//					l1.addToTail(data);
//					break;
//
//				case 3:
//					l1.deleteFromHead();
//					break;
//
//				case 4:
//					l1.deleteFromTail();
//					break;
//
//				case 5:
//					l1.printList();
//					break;
//
//				default:
//					cout << "number does not exist!\n";
//					break;
//				}
//
//				cout << "Enter 'y' to continue\n";
//				} while (check == 'y' || check == 'Y');
//				return 0;
//			}
//	