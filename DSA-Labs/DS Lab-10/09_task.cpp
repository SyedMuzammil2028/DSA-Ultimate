// 9. Task: Implement a function extractAll() in the PriorityQueue class that extracts
// elements in order of highest priority (max first, then second highest, etc.), and prints them as
// you extract them. After each extraction, the heap should re-balance itself.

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

    // Heapify Down (for deleting max)
    void heapifyDown(int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            heapifyDown(largest);
        }
    }

    // Extract max element
    int extractMax() {
        if (size == 0) return -1;

        int maxVal = heap[0];
        heap[0] = heap[size - 1];
        size--;

        heapifyDown(0);

        return maxVal;
    }

    // ✅ Task 9: Extract all in descending priority order
    void extractAll() {
        cout << "Extracting All Elements (Highest Priority First):\n";

        while (size > 0) {
            int val = extractMax();
            cout << val << " ";
        }

        cout << endl;
    }

    // Display heap (optional)
    void display() {
        for (int i = 0; i < size; i++) {
            cout << heap[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(40);
    pq.insert(10);
    pq.insert(50);
    pq.insert(20);
    pq.insert(60);

    cout << "Max-Heap Before Extraction:\n";
    pq.display();

    pq.extractAll();  

    return 0;
}
