#include <iostream>
using namespace std;

class Queue {
public:
    int* arr;
    int front, rear;
    int max, currsize;

    Queue(int size) {
        max = size;
        arr = new int[max];   
        currsize = 0;
        front = 0;
        rear = -1;
    }

    void push(int data) {
        if (isfull()) {
            cout << "Queue is full\n";
            return;
        }
        rear = (rear + 1) % max;
        arr[rear] = data;
        currsize++;
    }

    int pop() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return -1;  
        }
        int removed = arr[front];
        front = (front + 1) % max;
        currsize--;
        return removed;
    }

    int frontValue() {  
        if (isempty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[front];
    }

    bool isempty() {
        return currsize == 0;
    }

    bool isfull() {
        return currsize == max;
    }

    ~Queue() {
        delete[] arr;
    }
};

int main() {
    Queue circular(3);

    circular.push(10);
    circular.push(20);
    circular.push(30);

    cout << "Removed: " << circular.pop() << endl;
    cout << "Removed: " << circular.pop() << endl;

    circular.push(40);
    circular.push(50); 

    cout << "Front element: " << circular.frontValue() << endl;

    while (!circular.isempty()) {
        cout << "Popped: " << circular.pop() << endl;
    }

    return 0;
}
