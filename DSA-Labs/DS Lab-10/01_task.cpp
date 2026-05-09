// 1.Task: Modify the delete operation in your Min-Heap implementation. Deleting the root
// should remove the smallest element and restore the Min-Heap property by &quot;heapifying down&quot;
// after replacing the root with the last element.

#include <iostream>
using namespace std;

class MinHeap {
public:
    int arr[100];
    int size;

    MinHeap() {
        size = 0;
    }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    void insert(int val) {
        arr[size] = val;
        int i = size;
        size++;

        // Heapify UP
        while (i != 0 && arr[parent(i)] > arr[i]) {
            swap(arr[parent(i)], arr[i]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int smallest = i;
        int l = left(i);
        int r = right(i);

        if (l < size && arr[l] < arr[smallest])
            smallest = l;

        if (r < size && arr[r] < arr[smallest])
            smallest = r;

        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            heapifyDown(smallest);
        }
    }

    // Task: Delete root (minimum element)
    int deleteRoot() {
        if (size == 0)
            return -1; // empty heap

        int rootVal = arr[0];

        // Step 1: Replace root with last element
        arr[0] = arr[size - 1];
        size--;

        // Step 2: Heapify DOWN from root
        heapifyDown(0);

        return rootVal;
    }

    void print() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    MinHeap h;

    h.insert(10);
    h.insert(4);
    h.insert(15);
    h.insert(20);
    h.insert(1);

    cout << "Min Heap: ";
    h.print();

    cout << "Deleted root: " << h.deleteRoot() << endl;

    cout << "After deletion: ";
    h.print();

    return 0;
}
