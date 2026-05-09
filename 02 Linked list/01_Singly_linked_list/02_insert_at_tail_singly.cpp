#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};

class Singly {
    public:
    Node *Head;
    Node *Tail;
    Singly(){
        Head = NULL;
        Tail = NULL;
    }

    void insertAtFront(int val){
        Node *n = new Node(val);
        n -> next = Head;
        Head = n;
    }

    void insertAtTail(int val){
        Node *n = new Node(val);
        if (Head == NULL){
            Head = n;
            return;
        }
        Node *tail = Head; // tail/temp 
        while (tail->next != NULL){
            tail = tail -> next;
        }
        tail -> next = n;
        // n -> next = Tail; Not imp as Tail will always be NULL
    }

    void display(){
        Node *temp = Head;
        while (temp!=NULL) {
            cout << temp->data << " ";
            temp = temp -> next;
        }  
    }
};

int main() {
    Singly s1;
    s1.insertAtFront(10);
    s1.insertAtFront(20);
    s1.insertAtTail(32);
    s1.display();

    return 0;
}