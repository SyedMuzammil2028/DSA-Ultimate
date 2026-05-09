// Task 6: Circular Linked List Traversal 
// Write a function to traverse i.e display() and display the nodes of a circular linked list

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

    void display(){
        Node *temp = Head;
        cout << "\nLinked list\n";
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
    s1.insertAtEnd(40);
    s1.insertAtEnd(50);
    s1.display();

    return 0;
}