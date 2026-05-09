// 10. Task: Add a new function to the PriorityQueue class that checks if the queue is empty,
// and if so, displays a message without crashing when attempting to access or remove elements.
// Test it by calling peek() or remove() on an empty queue.

#include <iostream>
using namespace std;

class PriorityQueue {
public:
    int heap[100];
    int size;

    PriorityQueue() {
        size = 0;
    }

    // Insert into Max-Heap
    void insert(int val) {
        heap[size] = val;
        int i = size;
        size++;

        while (i > 0) {
            int parent = (i - 1) / 2;
            if (heap[parent] < heap[i]) {
                swap(heap[parent], heap[i]);
                i = parent;
            } else {
                break;
            }
        }
    }

    // Heapify Down (for delete max)
    void heapifyDown(int i) {
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            heapifyDown(largest);
        }
    }

    int extractMax() {
        if (size == 0)
            return -1;

        int maxVal = heap[0];
        heap[0] = heap[size - 1];
        size--;
        heapifyDown(0);
        return maxVal;
    }

    bool isEmpty() {
        return size == 0;
    }

    void safePeek() {
        if (isEmpty()) {
            cout << "Priority Queue is EMPTY! Cannot peek.\n";
        } else {
            cout << "Top Priority Element: " << heap[0] << endl;
        }
    }

    void safeRemove() {
        if (isEmpty()) {
            cout << "Priority Queue is EMPTY! Nothing to remove.\n";
        } else {
            cout << "Removed: " << extractMax() << endl;
        }
    }

    // Display heap
    void display() {
        if (size == 0) {
            cout << "Heap is empty.\n";
            return;
        }
        for (int i = 0; i < size; i++)
            cout << heap[i] << " ";
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    // Testing empty checks
    pq.safePeek();   // Should show message
    pq.safeRemove(); // Should show message

    // Insert elements
    pq.insert(30);
    pq.insert(10);
    pq.insert(50);

    pq.safePeek();   // Should show 50

    pq.safeRemove(); // Removes 50
    pq.safeRemove(); // Removes 30
    pq.safeRemove(); // Removes 10

    // Now empty again
    pq.safeRemove(); // Should show message

    return 0;
}
