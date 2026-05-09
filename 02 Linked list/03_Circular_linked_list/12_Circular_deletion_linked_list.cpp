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
        Node *n = new Node(val);
        Node *temp = Head;
        while (temp -> next != Head){
            temp =  temp -> next;
        }
        temp -> next = n;
        n -> next = Head;
    }

    void deleteAtHead(){
        Node *temp = Head;
        while (temp -> next != Head){
            temp = temp -> next;
        }
        Node *delitem = Head;
        temp -> next = Head -> next;
        Head = Head -> next;
        delete delitem;       
    }

    void deleteAtPos(int pos){
        if (pos == 1){
            deleteAtHead();
            return;
        }
        Node *temp = Head;
        for (int i = 1; i < pos-1 ; i++){
            temp = temp -> next;
        }
        Node *delitem = temp -> next;
        temp -> next = temp -> next -> next;
        delete delitem;
    }

    // void deleteAtTail(){
    //     Node *temp = Head;
    //     while (temp -> next != Head){
    //         temp = temp -> next;
    //     }
    //     Node *delitem = Head;
    //     temp -> next = Head -> next;
    //     delete delitem;       
    //}

    // void deleteAtTail() {
    //     if (Head == NULL) return;

    //     // Single node case
    //     if (Head->next == Head) {
    //         delete Head;
    //         Head = NULL;
    //         return;
    //     }

    //     Node *temp = Head;
    //     Node *prev = NULL;
    //     while (temp->next != Head) {
    //         prev = temp;
    //         temp = temp->next;
    //     }
    //     // temp is now the tail
    //     prev->next = Head;
    //     delete temp;
    // }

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
    c1.deleteAtHead();
    // c1.deleteAtTail();
    c1.deleteAtPos(2);
    c1.display();
    
    return 0;
}