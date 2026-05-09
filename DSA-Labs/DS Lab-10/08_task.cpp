// 8. Task: Write a function countPriority(int pri) for the PriorityQueue class that returns
// how many elements have a specific priority. Make sure to traverse the list and count matching
// elements efficiently.

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    int priority;
    Node* next;

    Node(int d, int p) {
        data = d;
        priority = p;
        next = NULL;
    }
};

class PriorityQueue {
public:
    Node* head;

    PriorityQueue() {
        head = NULL;
    }

    // INSERT (already implemented earlier)
    void insert(int data, int priority) {
        Node* newNode = new Node(data, priority);

        if (head == NULL || priority < head->priority) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL && temp->next->priority <= priority) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    int countPriority(int pri) {
        int count = 0;
        Node* temp = head;

        while (temp != NULL) {
            if (temp->priority == pri) {
                count++;
            }
            temp = temp->next;
        }
        return count;
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << "(" << temp->data << ", P:" << temp->priority << ") ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(10, 2);
    pq.insert(20, 1);
    pq.insert(30, 2);
    pq.insert(40, 3);
    pq.insert(50, 2);

    pq.display();

    cout << "Count of priority 2: " << pq.countPriority(2) << endl;

    return 0;
}
