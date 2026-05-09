// Task 5: Resizing a Dynamic Matrix 
// Objective: 
// • Start with a dynamic matrix. 
// • Ask user for new size. 
// • Resize the matrix. 
// • If increasing size, fill new entries with -1. 
// • Display new matrix.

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

    int resize;
    cout << "Enter size for resizing the matrix : ";
    cin >> resize;

    int* newarr = new int[resize];

    int min = (resize < size) ? resize:size;
    for (int i = 0; i < min; i++)
    {
        newarr[i] = arr[i];
    }
    
    for (int i = size; i < resize; i++){
        newarr[i] = -1;
    }

    cout << "\nElements stored in an array.\n";
    for (int i = 0; i < resize; i++){
        cout << newarr[i] << " ";
    }

    delete[] arr;
    delete[] newarr;
    
    return 0;
}