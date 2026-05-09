// Task 10: Sorting and Searching with Edge Cases 
// Test sorting and searching algorithms with edge cases, such as an array with identical elements or an 
// empty array. 
// Steps: 
// 1. Input an array with identical elements (e.g., [5, 5, 5, 5, 5]). 
// 2. Sort the array using Bubble Sort. 
// 3. Perform Binary Search to search for a value in the sorted array. 
// 4. Display results and handle edge cases like empty arrays or arrays with all identical 
// elements. 
// Example Input: 
// Array: [5, 5, 5, 5, 5] 
// Search Value: 5 
// Expected Output: 
// Array sorted: [5, 5, 5, 5, 5] 
// Value found at index: 0 

#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; 
}

int identicalCheck(int arr[], int n){
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] != arr[i+1] ){
            return -1;
        }
    }
    return 0;
}

void Print(int arr[], int size){
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    if( size == 0){
        cout << "\nArray is empty. Nothing to sort or search." << endl;
        return 0;
    } 
    
    int key;
    cout << "\nEnter the value to search: ";
    cin >> key;

    int check = identicalCheck(arr, size );
    if(check != -1){
        cout << "\nElements in array are identical";
    }

    bubbleSort(arr, size);

    cout << "\n\nSorted array:\n";
    Print(arr, size);

    int index = binarySearch(arr, size, key);

    if (index != -1)
        cout << "\n\nValue found at index: " << index << endl;
    else
        cout << "\n\nValue not found in the array." << endl;

    return 0;
}
