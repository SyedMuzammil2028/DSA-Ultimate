#include <iostream>
using namespace std;
# define max 5

class Node{
    public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};

class stack{
    public:
    Node *top;

    stack(){
        top = NULL;
    }

    void push(int val){
        Node *n = new Node(val);
        n -> next = top;   
        top = n;
        // cout << "New node added";
    }

    int pop(){
        if (top == NULL) {
            cout << "Empty stack\n";
            return -1;
        }
        Node* temp = top;
        top = top -> next;

        int val = temp -> data;
        delete temp; 
        return val;
    }

    int peek(){
        if (top == NULL) {
            cout << "Empty stack\n";
            return -1;
        }
        // return top -> data;
        cout << "Top: " << top -> data << endl;

    }

    bool isempty(){
        return top == NULL;
    }

    void display() {
        if (top == NULL) {
            cout << "Stack is empty!\n";
            return;
        }
        Node* temp = top;
        cout << "Stack elements (top to bottom): ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    stack s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    s1.peek();

    // s1.display();

    // s1.pop();
    // s1.pop();
    // s1.pop();

    while (!s1.isempty()) {
        cout << s1.pop() << endl;
    }
    
    return 0;
}