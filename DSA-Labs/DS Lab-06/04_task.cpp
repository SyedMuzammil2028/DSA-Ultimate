// Task 4: Circular Queue for Customer Support Tickets

// Scenario:
// A customer support system wants to use a circular queue to store the latest 5 support tickets.
// When the queue is full, the oldest ticket should be overwritten.
// Requirements:
//  Implement a circular queue using arrays.
//  Simulate inserting 7 tickets (2 will overwrite old ones).
//  Display the final state of the queue.]

#include <iostream>
using namespace std;

class Queue {
public:
    int* arr;
    int front, rear;
    int max;
    int currsize;

    Queue(int size) {
        max = size;
        arr = new int[max];
        currsize = 0;
        front = 0;
        rear = -1;
    }

    void push(int data) {
        // If full, overwrite the oldest (move front forward)
        if (isfull()) {
            front = (front + 1) % max;  // overwrite oldest
            currsize--;                 // adjust size since we are overwriting
        }

        rear = (rear + 1) % max;
        arr[rear] = data;
        currsize++;
    }

    void display() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Current Tickets in Queue:\n";
        int count = currsize;
        int i = front;

        while (count--) {
            cout << "Ticket ID: " << arr[i] << endl;
            i = (i + 1) % max;
        }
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
    Queue tickets(5);

    // Simulate adding 7 support tickets
    cout << "Adding tickets...\n";
    for (int i = 1; i <= 7; i++) {
        cout << "Inserting Ticket " << i << endl;
        tickets.push(i);
    }

    cout << "\nFinal state of the queue:\n";
    tickets.display();

    return 0;
}
