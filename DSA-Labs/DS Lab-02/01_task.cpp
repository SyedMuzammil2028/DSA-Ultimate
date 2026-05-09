// Task 1: 1D Static Array Basics 
// Objective: 
// Create a 1D array of 5 integers. 
// • Input values from the user. 
// • Print all elements. 
// • Print the sum of all elements.

#include <iostream>
using namespace std;

int main() {
    int len=5;
    int arr[len];

    cout << "Enter the value of elements in array\n";
    for (int i = 0; i < len; i++){
        cout << "Enter value of element " << i+1 << ": ";
        cin >> arr[i];
    }

    cout << "\nElements stored in an array: ";
    for (int i = 0; i < len; i++){
        cout << arr[i] << " ";
    }
    
    return 0;
}