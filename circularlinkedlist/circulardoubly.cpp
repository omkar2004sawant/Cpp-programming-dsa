#include <iostream>
using namespace std;

class Node { // Circular Doubly Linked List Node
public:
    int val;
    Node* next;
    Node* prev;

    Node(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

class CircularDoublyLinkedList {
public:
    Node* head;
    Node* tail;
    int size;

    CircularDoublyLinkedList() { // Constructor
        head = tail = NULL;
        size = 0;
    }

    void insertAtEnd(int val) {
        Node* temp = new Node(val);
        if (size == 0) {
            head = tail = temp;
            head->next = head;
            head->prev = head;
        } else {
            tail->next = temp;
            temp->prev = tail;
            temp->next = head;
            head->prev = temp;
            tail = temp;
        }
        size++;
    }

    void insertAtHead(int val) {
        Node* temp = new Node(val);
        if (size == 0) {
            head = tail = temp;
            head->next = head;
            head->prev = head;
        } else {
            temp->next = head;
            temp->prev = tail;
            tail->next = temp;
            head->prev = temp;
            head = temp;
        }
        size++;
    }

    void insertAtIdx(int idx, int val) {
        if (idx < 0 || idx > size) {
            cout << "Invalid index" << endl;
            return;
        }
        if (idx == 0) {
            insertAtHead(val);
        } else if (idx == size) {
            insertAtEnd(val);
        } else {
            Node* newNode = new Node(val);
            Node* temp = head;
            for (int i = 0; i < idx - 1; i++) {
                temp = temp->next;
            }
            newNode->next = temp->next;
            newNode->prev = temp;
            temp->next->prev = newNode;
            temp->next = newNode;
            size++;
        }
    }

    int getAtIdx(int idx) {
        if (idx < 0 || idx >= size) {
            cout << "Invalid Index" << endl;
            return -1;
        }
        Node* temp = head;
        for (int i = 0; i < idx; i++) {
            temp = temp->next;
        }
        return temp->val;
    }

    void deleteAtHead() {
        if (size == 0) {
            cout << "List is Empty" << endl;
            return;
        }
        Node* temp = head;
        if (size == 1) { // If only one node
            head = tail = NULL;
        } else {
            head = head->next;
            head->prev = tail;
            tail->next = head;
        }
        delete temp;
        size--;
    }

    void deleteAtTail() {
        if (size == 0) {
            cout << "List is Empty" << endl;
            return;
        }
        Node* temp = tail;
        if (size == 1) {
            head = tail = NULL;
        } else {
            tail = tail->prev;
            tail->next = head;
            head->prev = tail;
        }
        delete temp;
        size--;
    }

    void deleteAtIdx(int idx) {
        if (idx < 0 || idx >= size) {
            cout << "Invalid Index" << endl;
            return;
        }
        if (idx == 0) {
            deleteAtHead();
        } else if (idx == size - 1) {
            deleteAtTail();
        } else {
            Node* temp = head;
            for (int i = 0; i < idx; i++) {
                temp = temp->next;
            }
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            delete temp;
            size--;
        }
    }

    void display() {
        if (size == 0) {
            cout << "List is Empty" << endl;
            return;
        }
        Node* temp = head;
        do {
            cout << temp->val << " ";
            temp = temp->next;
        } while (temp != head); // Stop when we reach head again
        cout << endl;
    }
};

int main() {
    CircularDoublyLinkedList cdll;
    cdll.insertAtEnd(10);
    cdll.display();
    cdll.insertAtEnd(20);
    cdll.display();
    cdll.insertAtEnd(30);
    cout << "Size: " << cdll.size << endl;
    cdll.insertAtHead(50);
    cdll.display();
    cdll.insertAtIdx(4, 60);
    cdll.display();
    cout << "Value at index 3: " << cdll.getAtIdx(3) << endl;
    cdll.display();
    cdll.deleteAtHead();
    cdll.display();
    cdll.deleteAtTail();
    cdll.display();
    cdll.deleteAtIdx(2);
    cdll.display();

    return 0;
}
