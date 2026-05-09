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

class Queue{
    public:
    Node* Head;
    Node* Tail;

    Queue(){
        Head = NULL;
        Tail = NULL;
    }

    void enque(int data){
        Node* n = new Node(data);
        if (isempty()) {
            Head = Tail = n;
        }
        else{
            Tail -> next = n;
            Tail = n;
        } 
    }

    int deque(){
        if (isempty()) {
            cout << " queue is empty" << endl;
            return -1;
        }
        Node *temp = Head;
        Head = Head -> next;

        int x = temp-> data;
        delete temp;
        return x;
    }

    int front(){
        if (isempty()) {
            cout << " queue is empty" << endl;
            return -1;
        }
        return Head -> data;
    }

    bool isempty(){
        return Head == NULL;
    }
};

int main() {
    Queue q;

    q.enque(10);
    q.enque(20);
    q.enque(30);
    q.enque(40);
    
    while (!q.isempty()) {
        cout << q.front() << " ";
        q.deque();
    }
    
    return 0;
}