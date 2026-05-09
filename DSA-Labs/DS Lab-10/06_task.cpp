// 6. Task: Modify the insert function of the PriorityQueue to allow duplicates in the queue.
// Elements with the same priority should be inserted at the end, maintaining the order they were
// added. Test this by adding elements with the same priority and observing the result.

#include <iostream>
using namespace std;

class Node {
public:
    int value;
    int priority;
    Node* next;

    Node(int v, int p) {
        value = v;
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

    // INSERT with stable ordering for duplicate priorities
    void insert(int v, int p) {
        Node* newNode = new Node(v, p);

        // Case 1: Empty list OR higher priority than head
        if (head == NULL || p > head->priority) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* temp = head;

        // Traverse to the correct position
        // Special Rule: if same priority, move forward past all duplicates
        while (temp->next != NULL &&
               (temp->next->priority > p || 
               (temp->next->priority == p))) 
        {
            // Stop when next priority is lower
            if (temp->next->priority < p)
                break;

            temp = temp->next;
        }

        // Insert the new node
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Display queue
    void print() {
        Node* temp = head;
        cout << "Priority Queue: ";
        while (temp != NULL) {
            cout << "(" << temp->value << ", P=" << temp->priority << ")  ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    cout << "Inserting: (10,P=3), (20,P=1), (30,P=3), (40,P=2), (50,P=3)\n\n";

    pq.insert(10, 3);
    pq.insert(20, 1);
    pq.insert(30, 3);
    pq.insert(40, 2);
    pq.insert(50, 3);

    pq.print();
    
    return 0;
}
