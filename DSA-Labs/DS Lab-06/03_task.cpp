// Task 3: Print Queue Management System (Linear Queue)

// You&#39;re designing a print queue system in a school lab. Students submit print jobs which are
// stored in a linear queue.
// Requirements:
//  Implement a queue using an array.
//  Include enqueue, dequeue, and displayQueue.
//  Add 5 jobs, remove 2, and then add 2 more. Show how the queue behaves.

#include <iostream>
using namespace std;
#define max 5

class Queue {
public:
    int front, rear;
    string arr[max];

    Queue() {
        front = -1;
        rear = -1;
    }

    void enque(string job) {
        if (isfull()) {
            cout << "Queue is full\n";
            return;
        }
        if (front == -1) {
            front = 0;
        }
        arr[++rear] = job;
    }

    string deque() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return "";
        }
        string val = arr[front++];
        if (front > rear) {
            front = rear = -1;
        }
        return val;
    }

    void displayQueue() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Current Print Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    bool isempty() {
        return front == -1;
    }

    bool isfull() {
        return rear >= max - 1;
    }
};

int main() {
    Queue q;

    // Step 1: Add 5 jobs
    q.enque("Job1");
    q.enque("Job2");
    q.enque("Job3");
    q.enque("Job4");
    q.enque("Job5");
    q.displayQueue();

    // Step 2: Remove 2 jobs
    cout << "Dequeued: " << q.deque() << endl;
    cout << "Dequeued: " << q.deque() << endl;
    q.displayQueue();

    // Step 3: Add 2 more jobs
    q.enque("Job6");
    q.enque("Job7");
    q.displayQueue();

    return 0;
}
