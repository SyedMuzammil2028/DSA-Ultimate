// Task 2: Searching and Traversing a Linked List 
// Implement a search function to find a node with a specific key in the singly linked list. Then, 
// write a function to traverse the list and display all the nodes. 
// Description: 
// • Write a method search() to search for a node with a given value. 
// • Implement a traversal method display() to print the linked list from start to end. 
// • Provide an example input and display the result.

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

    void search(int key){
        Node *temp = Head;
        while (temp -> next != NULL)
        {
            if (temp -> data == key)
            {
                cout << "Key Found\n";
                return ;
            }
            temp = temp -> next;
        }
        cout << "Key Not Found\n";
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

    void display(){
        cout << "\nDisplying Linked List\n";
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
    s1.search(10);
    s1.display();

    return 0;
}