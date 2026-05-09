#include <iostream>
using namespace std;
#define max 5

class Queue{
    public:
    int arr[max];
    int front, rear;

    Queue(){
        front = -1;
        rear = -1;
    }

    void enque(int data){
        if (isfull()) {
            cout << "queue is full\n";
            return;
        }
        if ( front == -1) {
            front = 0;
        }
        arr[++rear] = data;        
    }

    int deque(){
        if (isempty()) {
            cout << "queue is empty\n";
            return 0;
        }
        int val = arr[front++];
        if (front > rear) {
            front = rear = -1;
        }
        return val;
        
    }
    
    bool isempty(){
        return front == -1;
    }

    bool isfull(){
        return rear >= max -1;
    }
};

int main() {
    Queue q;
    q.enque(10);
    q.enque(20);
    q.enque(30);
    q.enque(40);
    q.enque(50);

    cout << q.deque() << endl;
    cout << q.deque() << endl;
    cout << q.deque() << endl;
    
    q.enque(10);
    q.enque(20);
    
    cout << q.deque() << endl;
    cout << q.deque() << endl;

    q.enque(10);
    q.enque(20);
    
    cout << q.deque() << endl;
    cout << q.deque() << endl;  
    return 0;
}