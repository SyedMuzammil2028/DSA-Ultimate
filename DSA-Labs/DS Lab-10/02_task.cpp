// 2.Task: Write a function that takes a sequence of elements (e.g., an array) and inserts them into
// a Max-Heap one by one using the existing insertion logic. After all elements are inserted, print
// the heap to check if the Max-Heap property is maintained.

#include <iostream>
using namespace std;

class MaxHeap {
private:
    int arr[100];
    int size;

    // Function to percolate-up (restore Max-Heap property)
    void heapifyUp(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (arr[parent] < arr[index]) {
                // Swap child and parent
                int temp = arr[parent];
                arr[parent] = arr[index];
                arr[index] = temp;

                index = parent;
            } else {
                break;
            }
        }
    }

public:
    MaxHeap() {
        size = 0;
    }

    // Insertion in Max-Heap
    void insert(int value) {
        arr[size] = value; // place value at end
        heapifyUp(size);   // restore heap property
        size++;
    }

    // Display heap array
    void printHeap() {
        cout << "Max Heap: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MaxHeap heap;

    int seq[] = {10, 20, 5, 6, 1, 8};
    int n = 6;

    cout << "Inserting elements: ";
    for (int i = 0; i < n; i++) {
        cout << seq[i] << " ";
        heap.insert(seq[i]);
    }
    cout << endl;

    heap.printHeap();

    return 0;
}
