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

class Doubly {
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
        if( Head != NULL){
            Head -> pre = n;
        }
        Head = n;
    }

    void insertAtTail(int val){
        if( Head == NULL ){
            insertAtFront(val);
            return;
        }

        Node *n = new Node(val);
        Node *temp = Head;
        while ( temp -> next != NULL){
            temp = temp -> next;
        }
        temp -> next = n;
        n -> pre = temp;
    }

    void insertAtPos(int pos, int val){
        if (pos == 1 or Head == NULL){
            insertAtFront(val);
            return;
        }
        Node *n = new Node(val);
        Node *temp= Head;
        for (int i = 1; i < pos; i++){
            temp = temp -> next;
        }
        n -> next = temp;
        n -> pre = temp -> pre;
        n -> next -> pre = n;
        n -> pre -> next =n;
    }

    void deleteAtHead(){
        Node *temp = Head;
        Head = Head -> next;
        Head -> pre = NULL;
        delete temp; 
    }

    void deleteAtTail(){
        Node *temp = Head;
        if (temp -> next == NULL){
            delete temp;
            Head = NULL;
        }
        else{
            while (temp->next != NULL){
            temp = temp -> next;
        }
        temp -> pre -> next = NULL;
        delete temp;
        }        
    }

    void deleteAtPos(int pos){
        if (pos == 1){
            deleteAtHead();
            return;
        }
        Node *temp = Head;
        for (int i = 1; i < pos && temp != NULL; i++){
            temp = temp -> next;
        }
        temp -> pre -> next = temp -> next;
        if ( temp-> next != NULL){
            temp -> next -> pre = temp -> pre;
        } 
        delete temp;
    }

    void display(){
        Node *temp = Head;
        while( temp != NULL){
            cout << temp -> data << " ";
            temp = temp -> next;
        }
    }
};

int main() {
    Doubly d1;
    d1.insertAtFront(10);
    // d1.insertAtFront(5);
    d1.insertAtTail(20);
    d1.insertAtTail(30);
    // d1.deleteAtHead();
    // d1.deleteAtTail();
    d1.deleteAtPos(2);
    d1.display();
    
    return 0;
}