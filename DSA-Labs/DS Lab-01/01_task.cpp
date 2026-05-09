// Task 1: 1D Static Array Basics
// Objective:
// Create a 1D array of 5 integers.
//  Input values from the user.
//  Print all elements.
//  Print the sum of all elements.x`

#include <iostream>
using namespace std;

int main() {
    int arr[5];
    cout << "Enter elements in an array\n";
    for (int i = 0; i < 5; i++) {
        cout << "Enter element " << i+1 <<": ";
        cin >> arr[i];
    }
    
    cout << "Elements stored in an array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
        //  cout << "\nElement " << i+1 <<" : " << arr[i];
    }
    
    return 0;
}