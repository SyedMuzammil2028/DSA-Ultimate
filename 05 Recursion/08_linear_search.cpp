// Linear search using recursion 

#include <iostream>
using namespace std;

int linear_search(int *arr, int size, int key, int i) {
    if (i >= size) return -1;  
    if (arr[i] == key) {
        return i;
    }
    return linear_search(arr, size, key, i + 1);
}

int main() {
    int size;
    cin >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int key = 10;
    int result = linear_search(arr, size, key, 0);

    if (result != -1) {
        cout << "Key found at index " << result;
    } else {
        cout << "Key not found";
    }

    delete[] arr; // free memory
    return 0;
}
