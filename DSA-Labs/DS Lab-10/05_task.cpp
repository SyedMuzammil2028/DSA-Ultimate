// 5. Task: Add a feature to the PriorityQueue class (from the provided code) where you can
// remove all elements with a given priority (not just the highest priority, only same priority).
// Ensure that it correctly maintains the queue order for elements of the same priority.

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
private:
    Node* head;

public:
    PriorityQueue() {
        head = NULL;
    }

    // Insert based on priority (smaller priority = higher importance)
    void push(int data, int priority) {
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

    // Remove highest priority element (lowest numeric value)
    void pop() {
        if (head == NULL) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // ✔ Task 5: Remove all elements with given priority
    void removePriority(int p) {
        if (head == NULL) return;

        // Remove from start
        while (head != NULL && head->priority == p) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        // Remove from middle
        Node* curr = head;
        while (curr != NULL && curr->next != NULL) {
            if (curr->next->priority == p) {
                Node* temp = curr->next;
                curr->next = curr->next->next;
                delete temp;
            } else {
                curr = curr->next;
            }
        }
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << "(" << temp->data << ", P=" << temp->priority << ")  ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.push(10, 2);
    pq.push(20, 3);
    pq.push(30, 2);
    pq.push(40, 1);
    pq.push(50, 3);
    pq.push(60, 2);

    cout << "Original Queue:\n";
    pq.display();

    cout << "\nRemoving all elements with priority 2...\n";
    pq.removePriority(2);

    cout << "\nUpdated Queue:\n";
    pq.display();

    return 0;
}

