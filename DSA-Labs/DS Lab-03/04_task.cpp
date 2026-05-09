// Task 4: Deleting Nodes from Singly Linked List 
// Implement methods to delete a node from the singly linked list: 
// • Delete a node from the beginning. 
// • Delete a node from the end. 
// • Delete a node from a given position. 
// Description: 
// • Write a function deleteFromStart() to remove the first node. 
// • Write a function deleteFromEnd() to remove the last node. 
// • Write a function deleteAtPosition() to remove a node at a given position. 
// • Test each deletion function with example input

#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};

class Singly{
    public:
    Node *Head;
    Singly(){
        Head = NULL;
    }

    void insertAtHead(int val){
        Node *n = new Node(val);
        n -> next = Head;
        Head = n;
    }

    void deleteAtStart(){
        Node *temp = Head;
        Head = temp -> next;
        delete temp;
    }

    void deleteAtEnd(){
        Node *temp = Head;
        Node *pre;
        if (Head -> next == NULL){
            delete temp;
            Head == NULL;
        }
        else {
        while (temp -> next != NULL){
            pre = temp;
            temp = temp -> next;
        }
        pre -> next = NULL;
        delete temp;
        }
    }

    void deleteAtPos(int pos){
        if (pos == 0){
            deleteAtStart();
            return;
        }
        Node *temp = Head;
        Node *pre;
        for (int i = 0; i < pos; i++) {
            pre = temp;
            temp = temp -> next;
        }
        pre -> next = temp -> next;
        delete temp;
    }

    void display(){
        Node *temp = Head;
        while (temp != NULL){
            cout << temp -> data << " ";
            temp = temp -> next;
        }
    }
};

int main() {
    Singly s1;

    s1.insertAtHead(50);
    s1.insertAtHead(40);
    s1.insertAtHead(30);
    s1.insertAtHead(20);
    s1.insertAtHead(10);
    s1.insertAtHead(5);

    cout << "Initial Linked List:\n";
    s1.display();

    cout << "\n\nDelete from start:\n";
    s1.deleteAtStart();
    s1.display();

    cout << "\n\nDelete from end:\n";
    s1.deleteAtEnd();
    s1.display();

    cout << "\n\nDelete at position 1:\n";
    s1.deleteAtPos(1);
    s1.display();

    return 0;
}