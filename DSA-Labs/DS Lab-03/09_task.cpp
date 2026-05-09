// Task 9: Reversing a Circular Linked List 
// Implement a function to reverse the order of nodes in a circular linked list.  

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Circular {
public:
    Node* Head;
    Circular() {
        Head = NULL;
    }

    void insertAtEnd(int val) {
        Node* n = new Node(val);
        if (Head == NULL) {
            n->next = n;
            Head = n;
            return;
        }
        Node* temp = Head;
        while (temp->next != Head) {
            temp = temp->next;
        }
        temp->next = n;
        n->next = Head;
    }

    void reverse() {
        if (Head == NULL || Head->next == Head) return;
        Node* prev = NULL;
        Node* current = Head;
        Node* nextNode;
        Node* tail = Head;
        do {
            tail = tail->next;
        } while (tail->next != Head);
        do {
            nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        } while (current != Head);
        Head->next = prev;
        Head = prev;
    }

    void display() {
        if (Head == NULL) return;
        Node* temp = Head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != Head);
        cout << endl;
    }
};

int main() {
    Circular s1;
    s1.insertAtEnd(10);
    s1.insertAtEnd(20);
    s1.insertAtEnd(30);
    s1.insertAtEnd(40);

    cout << "Original list: ";
    s1.display();

    s1.reverse();

    cout << "Reversed list: ";
    s1.display();

    return 0;
}
