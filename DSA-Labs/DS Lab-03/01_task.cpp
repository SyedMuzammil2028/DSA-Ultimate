// Task 1: Implementing Singly Linked List 
// Implement a singly linked list class in C++ with basic operations. Include methods to: 
// • Insert a node at the beginning. 
// • Insert a node at the end. 
// • Insert a node at any given position. 
// Description: 
// • Create a LinkedList class that supports three operations: 
// o Insertion at the front: Insert a node at the beginning of the list. 
// o Insertion at the end: Insert a node at the tail (end) of the list. 
// o Insertion at any position: Insert a node at a specified position in the list. 
// • Implement a helper function to display the linked list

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

class singly{
    public:
    Node *Head;
    singly(){
        Head = NULL;
    }

    void insertAtFront(int val){
        Node *n = new Node(val);
        if (Head == NULL){
            Head = n;
            return;
        }
        n -> next = Head;
        Head = n;
    }

    void insertAtEnd(int val){
        Node *n = new Node(val);
        if (Head == NULL){
            Head = n;
            return;
        }
        Node *temp = Head; 
        while (temp -> next != NULL){
            temp = temp -> next;
        }
        temp -> next = n;
        
    }

    void insertAtPos(int pos, int val){
        if (pos == 0){
            insertAtFront(val);
            return;
        }
        Node *n = new Node(val);
        Node *temp = Head;
        Node *pre;
        for (int i = 0; i < pos; i++){
            pre = temp;
            temp = temp -> next;
        }
        n -> next = temp;
        pre -> next = n;
    }

    void display(){
        cout << "Displying Linked List\n";
        Node *temp = Head;
        while (temp != NULL){
            cout << temp-> data << " ";
            temp = temp -> next;
        }  
    }
};

int main() {
    singly s1;
    s1.insertAtEnd(10);
    s1.insertAtEnd(20);
    s1.insertAtEnd(30);
    s1.insertAtFront(5);
    s1.insertAtPos(1,8);
    s1.display();

    return 0;
}