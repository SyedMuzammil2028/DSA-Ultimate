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

    void insertAtHead(int val){
        Node *n =new Node(val);
        if(Head == NULL){
            n -> next = n;
            Head = n;
            return;
        }
        Node *temp = Head;
        while (temp -> next != Head){
            temp =  temp -> next;
        }
        temp -> next = n;
        n -> next = Head;
        Head = n;
    }

    void insertAtTail(int val){
        if(Head == NULL){
            insertAtHead(val);
            return;
        }
        Node *n =new Node(val);
        Node *temp = Head;
        while (temp -> next != Head){
            temp =  temp -> next;
        }
        temp -> next = n;
        n -> next = Head;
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
    Circular c1;
    c1.insertAtHead(10);
    c1.insertAtHead(20);
    c1.insertAtHead(30);
    c1.insertAtTail(40);
    c1.display();
    
    return 0;
}