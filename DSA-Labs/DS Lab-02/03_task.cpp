// Task 3: 1D Dynamic Array 
// Objective: 
// • Take the size from the user. 
// • Create a dynamic array using new. 
// • Input elements. 
// • Find and display the maximum value. 
// • Free the memory using delete[].

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of an array: ";
    cin >> size;
    int* arr = new int[size];

    cout << "\nEnter the value of elements in array.\n";
    for (int i = 0; i < size; i++){
        cout << "Enter value of element " << i+1 << ": ";
        cin >> arr[i];
    }

    cout << "\nElements stored in an array: ";
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }

    delete[] arr;
    
    return 0;
}