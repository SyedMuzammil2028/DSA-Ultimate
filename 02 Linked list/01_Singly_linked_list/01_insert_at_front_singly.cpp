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
        n -> next = Head; // connecting new node to linklist 
        Head = n; // assigning new node  asHead
    }

    void display(){
        Node *temp = Head;
        while (temp!=NULL) {
            cout << temp->next << " ";
            temp = temp -> next;
        }  
    }
};

int main() {
    Singly s1;
    s1.insertAtFront(10);
    s1.insertAtFront(20);
    s1.display();

    return 0;
}