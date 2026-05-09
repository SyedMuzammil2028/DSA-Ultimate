// Task 3: Implementing Doubly Linked List 
// Create a doubly linked list class in C++ where each node has two pointers (next and previous). 
// Implement methods for: 
// • Insertion at the end. 
// • Insertion at the beginning. 
// • Displaying the list from both directions (forward and backward). 
// Description: 
// • Define the Node class with data, next, and prev pointers. 
// • Implement a class DoublyLinkedList with functions to insert nodes at the front and the 
// back. 
// • Add a displayForward() function to traverse from the head to the tail and a 
// displayBackward() function to traverse from the tail to the head. 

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
        if (Head != NULL){
            Head -> pre = n;
        }else{
            Tail = n;
        }
        Head = n;
    }

    void insertAtEnd(int val){
        Node *n = new Node(val);
        if( Head == NULL ){
            Head = n;
            Tail = n;
            return;
        }
        Tail -> next = n;
        n -> pre = Tail;
        Tail = n;
    }

    void displayForword(){
        cout << "Doubly Linked List Forward\n";
        Node *temp = Head;
        while (temp != NULL){
            cout << temp-> data << " ";
            temp = temp -> next;
        }
    }

    void displayBackword(){
        cout << "\n\nDoubly Linked List Backword\n";
        Node *temp = Tail;
        while (temp != NULL){
            cout << temp-> data << " ";
            temp = temp -> pre;
        }
    }
};

int main() {
    Doubly s1;
    s1.insertAtEnd(10);
    s1.insertAtEnd(20);
    s1.insertAtEnd(30);
    s1.insertAtFront(5);

    s1.displayForword();
    s1.displayBackword();

    return 0;
}
