// Task 3: Binary Search for a Value in a Sorted Array 
// Given a sorted array i.e [1, 5, 8, 12, 15], implement Binary Search to find the index of a key value. 
// Steps: 
// 1. Input a sorted array of integers. 
// 2. Prompt the user to input a key value. 
// 3. Perform Binary Search and return the index of the key value

#include <iostream>
using namespace std;

int BinarySearch(int arr[], int size, int key){
    int start = 0;
    int end = size - 1;
    while (start <= end){
        int mid = start + (end - start) / 2;
        if (arr[mid] == key){
            return mid;
        }
        else if (arr[mid] < key){
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return -1; 
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " sorted elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the value to search: ";
    cin >> key;
     
    int index = BinarySearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index " << index << "." << endl;
    } else {
        cout << "Element " << key << " not found in the array." << endl;
    }
    

    return 0;
}