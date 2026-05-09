// Task 2: Insertion Sort for Small Dataset [7, 3, 9, 1] 
// Given a small set of numbers, sort them using Insertion Sort. 
// Steps: 
// 1. Input an array of integers.  
// 2. Sort the array using Insertion Sort. 
// 3. Display the unsorted and sorted arrays.

#include <iostream>
using namespace std;

void InsertionSort(int arr[], int size){
    for (int i = 1; i < size ; i++){
        int key = arr[i];
        int j = i-1;
        while ( j >= 0 and arr[j] > key ){
            arr[j+1] = arr[j];
            j=j-1;
        }
        arr[j+1] = key;
    }
}

void Print(int arr[], int size){
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}

int main() {
    int size; 
    cout << "Enter the size of array: ";
    cin >> size;

    int array[size];
    
    cout << "\nEnter the integers in array:\n";
    for (int i = 0; i < size; i++){
        cout << "Enter integer " << i+1 << ": ";
        cin >> array[i];
    }
    
    cout << "\nUnsorted array:\n";
    Print(array, size);

    InsertionSort(array, size);

    cout << "\n\nSorted array:\n";
    Print(array, size);

    return 0;
}