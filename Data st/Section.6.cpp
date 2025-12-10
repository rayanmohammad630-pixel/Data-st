//#include <iostream>
//using namespace std;
//
//class Node {
//public:
//    int data;
//    Node* next;
//   // Node* prev;
//};
//
////Single Linked List
//class LinkedList {
//    Node* head;
//public:
//
//    //Constructor
//    LinkedList() {
//        head = NULL;
//    }
//
//    //Destructor
//    ~LinkedList() { //tilde
//        cout << "Deleting Linked List" << endl;
//        Node* p = head;
//        while (p != NULL) {
//            head = head->next;
//            delete p;
//            p = head;
//        }
//    }
//
//    //isEmpty
//    void isEmpty() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            cout << "Linked List is NOT empty" << endl;
//        }
//    }
//
//    //add to Head
//    void addToHead(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        if (head == NULL) {
//            head = newNode;
//            newNode->next = NULL;
//        }
//        else {
//            newNode->next = head;
//            head = newNode;
//        }
//    }
//
//    //add To Tail
//    void addToTail(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        if (head == NULL) {
//            head = newNode;
//            newNode->next = NULL;
//        }
//        else {
//            Node* last = head;
//            while (last->next != NULL) {
//                last = last->next;
//            }
//            last->next = newNode;
//            newNode->next = NULL;
//        }
//    }
//
//    //print List
//    void printList() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            Node* p = head;
//            while (p != NULL) {
//                cout << p->data << " ";
//                p = p->next;
//            }
//            cout << endl;
//        }
//    }
//
//    //Remove From Head
//    void removeFromHead() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            Node* p = head;
//            head = head->next;
//            cout << "Delete Node: " << p->data << endl;
//            delete p;
//        }
//    }
//
//    //Remove From Tail
//    void removeFromTail() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else if (head->next == NULL) {
//            Node* p = head;
//            head = head->next;
//            cout << "Delete Node: " << p->data << endl;
//            delete p;
//            /*
//             delete head;
//             head = NULL;
//             */
//        }
//        else {
//            Node* last = head;
//           // Node* prev;
//
//            while (last->next != NULL) {
//                //prev = last;
//                last = last->next;
//            }
//            cout << "Delete Node: " << last->data << endl;
//            delete last;
//          //  prev->next = NULL;
//
//        }
//    }
//
//    //Remove From Tail
//    void removeFromTail2() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else if (head->next == NULL) {
//            Node* p = head;
//            head = head->next;
//            cout << "Delete Node: " << p->data << endl;
//            delete p;
//            /*
//             delete head;
//             head = NULL;
//             */
//        }
//        else {
//            Node* p = head;
//
//            while (p->next->next != NULL) {
//                p = p->next;
//            }
//            cout << "Delete Node: " << p->next->data << endl;
//            delete p->next;
//            p->next = NULL;
//        }
//    }
//};
//
////Doubly Linked List
//class DoublyLinkedList {
//    Node* head;
//public:
//
//    //Constructor
//    DoublyLinkedList() {
//        head = NULL;
//    }
//
//    //Destructor
//    ~DoublyLinkedList() { //tilde
//        cout << "Deleting Linked List" << endl;
//        Node* p = head;
//        while (p != NULL) {
//            head = head->next;
//            if (head != NULL)
//          //  head->prev = NULL;
//            delete p;
//            p = head;
//        }
//    }
//
//    //isEmpty
//    void isEmpty() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            cout << "Linked List is NOT empty" << endl;
//        }
//    }
//
//    //add to Head
//    void addToHead(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        if (head == NULL) {
//            head = newNode;
//            newNode->next = NULL;
//           // newNode->prev = NULL;
//        }
//        else {
//            newNode->next = head;
//            //head->prev = newNode;
//            head = newNode;
//          //  head->prev = NULL;
//        }
//    }
//
//    //add To Tail
//    void addToTail(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        if (head == NULL) {
//            head = newNode;
//            newNode->next = NULL;
//           // newNode->prev = NULL;
//        }
//        else {
//            Node* last = head;
//            while (last->next != NULL) {
//                last = last->next;
//            }
//            last->next = newNode;
//            newNode->next = NULL;
//          //  newNode->prev = last;
//        }
//    }
//
//    //print List
//    void printList() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            Node* p = head;
//            while (p != NULL) {
//                cout << p->data << " ";
//                p = p->next;
//            }
//            cout << endl;
//        }
//    }
//    //Remove From Head
//    void removeFromHead() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            Node* p = head;
//            head = head->next;
//            if (head != NULL)
//           //     head->prev = NULL;
//            cout << "Delete Node: " << p->data << endl;
//            delete p;
//        }
//    }
//
//    //Remove From Tail
//    void removeFromTail() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else if (head->next == NULL) {
//            cout << "Delete Node: " << head->data << endl;
//            delete head;
//            head = NULL;
//        }
//        else {
//            Node* last = head;
//            while (last->next != NULL) {
//                last = last->next;
//            }
//            cout << "Delete Node: " << last->data << endl;
//           // last->prev->next = NULL;
//            delete last;
//        }
//    }
//
//    //Print List Reversed
//    void printListReversed() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else {
//            Node* p = head;
//            while (p->next != NULL) {
//                p = p->next;
//            }
//            while (p != NULL) {
//                cout << p->data << " ";
//            //    p = p->prev;
//            }
//            cout << endl;
//        }
//    }
//};
////Circular Linked List
//class CircularLinkedList {
//    Node* head;
//public:
//    //Constructor
//    CircularLinkedList() {
//        head = NULL;
//    }
//    //Destructor
//    ~CircularLinkedList() { //tilde
//        cout << "Deleting Linked List" << endl;
//        if (head == NULL) return;
//        Node* p = head->next;
//        while (p != head) {
//            Node* temp = p;
//            p = p->next;
//            delete temp;
//        }
//        delete head;
//    }
//
//    //isEmpty
//    void isEmpty() {
//        if (head == NULL) {
//            cout << "Circular Linked List is empty" << endl;
//        }
//        else {
//            cout << "Circular Linked List is NOT empty" << endl;
//        }
//    }
//    
//    void addToHead(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        newNode->next = nullptr; 
//
//        if (head == nullptr) {
//            head = newNode;
//            head->next = head;
//        }
//        else {
//            Node* tail = head;
//            while (tail->next != head) {
//                tail = tail->next;
//            }
//            newNode->next = head;
//            head = newNode;
//            tail->next = head;
//        }
//    }
//
//    void addToTail(int value) {
//        Node* newNode = new Node();
//        newNode->data = value;
//        newNode->next = nullptr; 
//
//        if (head == nullptr) {
//            head = newNode;
//            head->next = head;
//        }
//        else {
//            Node* tail = head;
//            while (tail->next != head) {
//                tail = tail->next;
//            }
//            tail->next = newNode;
//            newNode->next = head;
//        }
//    }
//
//   
//    void printList() {
//        if (head == NULL) {
//            cout << "Circular Linked List is empty" << endl;
//            return;
//        }
//
//        Node* p = head;
//        cout << "Circular Linked List: ";
//        do {
//            cout << p->data << " ";
//            p = p->next;
//        } while (p != head);
//        cout << endl;
//    }
//
//    //Remove From Head
//    void removeFromHead() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else if (head->next == head) { 
//            cout << "Delete Node: " << head->data << endl;
//            delete head;
//            head = NULL;
//        }
//        else {
//            Node* tail = head;
//            while (tail->next != head) {
//                tail = tail->next;
//            }
//            Node* temp = head;
//            head = head->next;
//            tail->next = head;
//            cout << "Delete Node: " << temp->data << endl;
//            delete temp;
//        }
//    }
//
//    //Remove From Tail
//    void removeFromTail() {
//        if (head == NULL) {
//            cout << "Linked List is empty" << endl;
//        }
//        else if (head->next == head) {
//            cout << "Delete Node: " << head->data << endl;
//            delete head;
//            head = NULL;
//        }
//        else {
//            Node* p = head;
//            while (p->next->next != head) {
//                p = p->next;
//            }
//            cout << "Delete Node: " << p->next->data << endl;
//            delete p->next;
//            p->next = head;
//        }
//    }
//    // Print List Reversed
//    void printListReversed() {
//        if (head == NULL) {
//            cout << "Circular Linked List is empty" << endl;
//            return;
//        }
//
//        Node* p = head;
//        int arr[100];
//        int count = 0;
//
//        // Traverse the circular list once and store data
//        do {
//            arr[count++] = p->data;
//            p = p->next;
//        } while (p != head);
//
//        // Print elements in reverse order
//        cout << "Circular Linked List in reverse: ";
//        for (int i = count - 1; i >= 0; i--) {
//            cout << arr[i] << " ";
//        }
//        cout << endl;
//    }
//
//};
//
//
//
//int main() {
//
//    //int x = 5;
//    //cout<<"x = "<<x<<endl;
//    LinkedList list;
//    list.isEmpty();
//    list.addToTail(1);
//    list.addToTail(2);
//    list.addToHead(5);
//    list.addToHead(20);
//    list.addToTail(30);
//    list.isEmpty();
//    list.printList();
//    cout << "==========================" << endl;
//    list.removeFromHead();
//    list.printList();
//    cout << "==========================" << endl;
//    list.removeFromTail();
//    list.printList();
//    cout << "==========================" << endl;
//    list.removeFromTail2();
//    list.printList();
//
//    cout << endl;
//    cout << "===== Circular Linked List =====" << endl;
//    CircularLinkedList clist;
//    clist.addToHead(10);
//    clist.addToTail(20);
//    clist.addToTail(30);
//    clist.addToTail(40);
//    clist.printListReversed();
//    clist.printList();
//    clist.printListReversed();
//
//    return 0;
//}
