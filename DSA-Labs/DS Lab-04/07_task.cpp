// Task 7: Linear Search for a Value in an Unsorted Array 
// Implement Linear Search to find the index of a given value in an unsorted array. 
// Steps: 
// 1. Prompt the user to input an array of integers. 
// 2. Prompt the user for the value to search. 
// 3. Perform Linear Search to find the value and return the index. 
// Example Input: 
// Array: [10, 25, 30, 40] 
// Search Value: 30 
// Expected Output: 
// Value found at index: 2

#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int key){
    for (int i = 0; i < n; i++){
        if ( arr[i] == key){
            return i;
        }
    }
    return -1;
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

    int key;
    cout << "Enter the value to search: ";
    cin >> key; 

    int index = LinearSearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index: " << index << endl;
    } else {
        cout << "Element " << key << " not found in the array." << endl;
    }

    return 0;
}