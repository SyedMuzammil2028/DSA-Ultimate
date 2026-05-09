// Task 8: Searching for an Element in Circular Linked List 
// Implement a search functionality for a circular linked list to find a node containing specified key. 
// Description: Write a search() function to find a node with a given key in the circular linked list.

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

    void search(int key){
        Node *temp = Head;
        do {
            if (temp -> data == key) {
                cout << "\nFound the key Node " << key;
                return;
            }
            temp = temp -> next;
        } while (temp != Head);
        cout << "\nNot Found the key";  
    }

    void display(){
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
    s1.insertAtEnd(40);
    s1.insertAtEnd(50);

    cout << "Initial Circular Linked List:\n";
    s1.display();

    cout << "\n\nSearching for key 20:";
    s1.search(20);

    cout << "\n\nSearching for key 100:";
    s1.search(100);

    return 0;

    return 0;
}