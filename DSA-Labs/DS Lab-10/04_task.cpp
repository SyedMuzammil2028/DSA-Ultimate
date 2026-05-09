// 4. Task: Convert an already existing Min-Heap into a Max-Heap by modifying the heap
// structure in-place. After the conversion, print the resulting heap to ensure that the Max-Heap
// property is maintained.

#include <iostream>
using namespace std;

// Max-Heap heapify
void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void convertMinToMax(int arr[], int n) {
    // Apply maxHeapify starting from last non-leaf node
    for (int i = n/2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

void printHeap(int arr[], int n) {
    cout << "Heap: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    // Example Min-Heap
    int arr[] = {2, 5, 7, 10, 15, 20, 40};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Min-Heap: ";
    printHeap(arr, n);

    convertMinToMax(arr, n);

    cout << "Converted Max-Heap: ";
    printHeap(arr, n);

    return 0;
}
