#include <iostream>
using namespace std;

class Node { // Circular linked list node
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

class CircularLinkedList {
public:
    Node* head;
    Node* tail;
    int size;

    CircularLinkedList() { // Constructor
        head = tail = NULL;
        size = 0;
    }

    void insertAtEnd(int val) {
        Node* temp = new Node(val);
        if (size == 0) {
            head = tail = temp;
            tail->next = head; // Circular link
        } else {
            tail->next = temp;
            tail = temp;
            tail->next = head; // Maintain circular link
        }
        size++;
    }

    void insertAtHead(int val) {
        Node* temp = new Node(val);
        if (size == 0) {
            head = tail = temp;
            tail->next = head;
        } else {
            temp->next = head;
            head = temp;
            tail->next = head; // Update circular link
        }
        size++;
    }

    void insertAtIdx(int idx, int val) {
        if (idx < 0 || idx > size) {
            cout << "Invalid Index" << endl;
            return;
        }
        if (idx == 0) {
            insertAtHead(val);
        } else if (idx == size) {
            insertAtEnd(val);
        } else {
            Node* newNode = new Node(val);
            Node* temp = head;
            for (int i = 1; i < idx; i++) {
                temp = temp->next;
            }
            newNode->next = temp->next;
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
        if (size == 1) { // If only one element
            delete head;
            head = tail = NULL;
        } else {
            Node* temp = head;
            head = head->next;
            tail->next = head; // Maintain circular link
            delete temp;
        }
        size--;
    }

    void deleteAtTail() {
        if (size == 0) {
            cout << "List is Empty" << endl;
            return;
        }
        if (size == 1) {
            delete head;
            head = tail = NULL;
        } else {
            Node* temp = head;
            while (temp->next != tail) {
                temp = temp->next;
            }
            temp->next = head; // Maintain circular link
            delete tail;
            tail = temp;
        }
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
            for (int i = 1; i < idx; i++) {
                temp = temp->next;
            }
            Node* toDelete = temp->next;
            temp->next = toDelete->next;
            delete toDelete;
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
    CircularLinkedList cll;
    cll.insertAtEnd(10);
    cll.display();
    cll.insertAtEnd(20);
    cll.display();
    cll.insertAtEnd(30);
    cout << "Size: " << cll.size << endl;
    cll.insertAtHead(50);
    cll.display();
    cll.insertAtIdx(4, 60);
    cll.display();
    cout << "Value at index 3: " << cll.getAtIdx(3) << endl;
    cll.display();
    cll.deleteAtHead();
    cll.display();
    cll.deleteAtTail();
    cll.display();
    cll.deleteAtIdx(2);
    cll.display();

    return 0;
}
