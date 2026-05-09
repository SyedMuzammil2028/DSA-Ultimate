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
        n -> next = Head;
        Head = n;
    }

    void insertAtTail(int val){
        Node *n = new Node(val);
        if (Head == NULL){
            Head = n;
            return;
        }
        Node *tail = Head; 
        while (tail->next != NULL){
            tail = tail -> next;
        }
        tail -> next = n;
    }

    void insertAtPosition(int pos,int val){
        if (pos == 1 or Head == NULL){
            insertAtFront(val);
            return;
        }
        Node *n = new Node(val);
        Node *pre;
        Node *curr;

        curr = Head;
        for (int i = 1; i < pos ; i++){
            pre = curr;
            curr = curr -> next;
        }
        n -> next = curr;
        pre -> next = n;     
    }

    void deleteAtFront(){
        Node *temp = Head;
        Head = Head -> next;
        delete temp;
    }

    void deleteAtTail(){
        Node *temp = Head;
        Node *pre;
        if (temp -> next == NULL){
            delete temp;
            Head = NULL;
        }
        else{
            while (temp->next != NULL){
            pre = temp;
            temp = temp -> next;
        }
        pre -> next = NULL;
        delete temp;
        }        
    }

    void deleteAtPosition(int pos){
        if (pos == 1) {
            deleteAtFront();
            return;
        }
        Node *pre;
        Node *curr = Head;
        // curr = Head;
        for (int i = 1; i < pos; i++){
            pre = curr;
            curr = curr -> next;
        }
        pre -> next = curr -> next; 
        delete curr;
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

    void display(){
        Node *temp = Head;
        while (temp!=NULL) {
            cout << temp->data << " ";
            temp = temp -> next;
        }  
    }
};

int main() {
    Singly s1;
    s1.insertAtFront(10);
    s1.insertAtTail(20);
    s1.insertAtPosition(1,15);
    s1.insertAtTail(30);
    // s1.deleteAtFront();
    // s1.deleteAtTail();
    // s1.deleteAtPosition(2);
    s1.display();

    return 0;
}