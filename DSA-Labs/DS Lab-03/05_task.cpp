// Task 5: Circular Linked List Creation 
// Create a Circular Linked List class in C++ where the last node points back to the first node, 
// creating a circular structure. Implement methods to: 
// • Insert a node at the end. 
// • Insert a node at a specific position. 
// • Delete a node from the circular linked list. 
// Description: 
// • Define a Node class with a next pointer. 
// • Implement a CircularLinkedList class where the next pointer of the last node points back 
// to the head. 
// • Provide an example of inserting and deleting nodes from a circular linked list.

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

class Circular{
    public:
    Node *Head;
    Circular(){
        Head = NULL;
    }

    void insertAtEnd(int val){
        Node *n = new Node(val);
        if(Head == NULL){
            n -> next = n;
            Head = n;
            return;
        }
        Node *temp = Head;
        while (temp -> next != Head){
            temp = temp -> next;
        }
        temp -> next = n;
        n -> next = Head;
    }

    void insertAtPos(int pos, int val){
        Node *n = new Node(val);
        Node *curr = Head;
        Node *pre;
        for (int i = 0; i < pos; i++) {
            pre = curr;
            curr = curr -> next;
        }
        n -> next = curr;
        pre -> next = n;
    }

    void deleteAtPos(int pos){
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
        cout << "\nLinked list\n";
        Node *temp = Head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != Head);
    }
};

int main() {
    Circular s1;

    s1.insertAtEnd(10);
    s1.insertAtEnd(20);
    s1.insertAtEnd(30);
    s1.display();
    cout << "\n\nInsert 25 at positon 2";
    s1.insertAtPos(2,25);
    s1.display();
    cout << "\n\nDelete at position 1";
    s1.deleteAtPos(1);
    s1.display();

    return 0;
}