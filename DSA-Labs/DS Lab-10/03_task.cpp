// 3. Task: Given an unsorted array, use the heapify algorithm to build a Max-Heap. Your task
// is to implement this and print the heap after the heapify process. Ensure that you apply the
// heapify starting from the last non-leaf node. Hint: Use the index n/2 - 1 to start the heapify
// process.

#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;   // left child
    int right = 2 * i + 2;  // right child

    // Check if left child is larger
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // Check if right child is larger
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // If largest is not the parent node
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {

    // Start from the last non-leaf node: index = n/2 - 1
    for (int i = n/2-1; i >= 0; i--) {
        heapify(arr, n, i);
    }
}

void printHeap(int arr[], int n) {
    cout << "Max Heap: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {5, 3, 17, 10, 84, 19, 6, 22, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    buildMaxHeap(arr, n);

    printHeap(arr, n);

    return 0;
}
