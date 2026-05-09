// 7. Task: In a Min-Heap, the root always contains the smallest element. Modify the peek
// function in the Max-Heap-based code above so that it works for Min-Heap. Remember to adjust
// the logic accordingly so that you return the minimum element, not the maximum.

#include <iostream>
using namespace std;

class MinHeap {
public:
    int arr[100];
    int size;

    MinHeap() {
        size = 0;
    }

    void insert(int val) {
        arr[size] = val;
        int i = size;
        size++;

        // heapify up
        while (i != 0) {
            int parent = (i - 1) / 2;
            if (arr[parent] > arr[i]) {
                swap(arr[parent], arr[i]);
                i = parent;
            } else {
                break;
            }
        }
    }

    // Task 7: UPDATED PEEK FOR MIN-HEAP
    int peek() {
        if (size == 0) {
            cout << "Heap is empty!\n";
            return -1;
        }
        return arr[0];    // smallest value at root
    }
};
