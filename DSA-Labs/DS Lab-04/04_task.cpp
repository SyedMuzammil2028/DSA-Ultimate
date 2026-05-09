// Task 4: Bubble Sort Basic Implementation 
// Given an unsorted array of integers, sort the array using the Bubble Sort algorithm. 
// Steps: 
// 1. Prompt the user to input a list of integers (e.g., 5, 10, 3, 8, 2). 
// 2. Implement the Bubble Sort algorithm. 
// 3. Display the unsorted and sorted arrays. 

#include <iostream>
using namespace std;

void BubbleSort(int arr[], int size){
    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
            if ( arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }        
        }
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

    BubbleSort(array, size);

    cout << "\n\nSorted array:\n";
    Print(array, size);

    return 0;
}