// ask 7: Deleting Nodes from Doubly Linked List 
// Extend the doubly linked list to support deletion operations: 
// • Delete a node from the beginning. 
// • Delete a node from the end. 
// • Delete a node from a given position. 
// Description: 
// • Implement deletion functions deleteFromStart(), deleteFromEnd(), and 
// deleteAtPosition() for the doubly linked list. 
// • Provide example input and display the result

#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;
    Node *pre;
    Node(int val){
        data = val;
        next = NULL;
        pre = NULL;
    }
};

class Doubly{
    public:
    Node *Head;
    Node *Tail;
    Doubly(){
        Head = NULL;
        Tail = NULL;
    }

    void insertAtFront(int val){
        Node *n = new Node(val);
        n -> next = Head;
        if (Head != NULL) {
            Head -> pre = n;
        } else {
            Tail = n;
        }
        Head = n;    
    }

    void deleteAtFront(){
        Node *temp = Head;
        Head = temp -> next;
        Head -> pre = NULL;
        delete temp;
    }

    void deleteAtEnd(){
        Node *temp = Tail;
        Tail -> pre -> next = NULL;
        Tail = temp -> pre;
        delete temp;
    }

    void deleteAtPos(int pos){
        Node *temp = Head;
        for (int i = 0; i < pos; i++){
            temp = temp -> next;
        }
        temp -> next -> pre = temp -> pre;
        temp -> pre -> next = temp -> next;
        delete temp;
    }

    void display(){
        cout << "Doubly Linked List \n";
        Node *temp = Head;
        while (temp != NULL){
            cout << temp-> data << " ";
            temp = temp -> next;
        }
    }

};

int main() {
    Doubly s1;

    s1.insertAtFront(50);
    s1.insertAtFront(40);
    s1.insertAtFront(30);
    s1.insertAtFront(20);
    s1.insertAtFront(10);
    s1.insertAtFront(5);

    cout << "Initial Linked List:\n";
    s1.display();

    cout << "\n\nDelete from start:\n";
    s1.deleteAtFront();
    s1.display();

    cout << "\n\nDelete from end:\n";
    s1.deleteAtEnd();
    s1.display();

    cout << "\n\nDelete at position 1:\n";
    s1.deleteAtPos(1);
    s1.display();

    return 0;
}