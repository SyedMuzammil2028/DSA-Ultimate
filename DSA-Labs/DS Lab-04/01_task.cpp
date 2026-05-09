// Task 1: Selection Sort in Ascending Order 
// Sort a list of numbers using the Selection Sort algorithm. 
// Steps: 
// 1. Prompt the user to input a list of integers. 
// 2. Implement the Selection Sort algorithm to sort the array in ascending order. 
// 3. Display the unsorted and sorted arrays.

#include <iostream>
using namespace std;

void SelectionSort(int arr[], int size){
    for (int i = 0; i < size - 1; i++){
        int minIndex = i;
        for (int j = i+1; j < size; j++){
            if ( arr[j] < arr[minIndex]){
                minIndex = j;
            }        
        }
        swap(arr[minIndex],arr[i]);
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

    SelectionSort(array, size);

    cout << "\n\nSorted array:\n";
    Print(array, size);

    return 0;
}