// Task 5: Dynamic Memory Allocation for 1D Array 
// ● Ask the user for size of an array. 
// ● Dynamically allocate an integer array of that size. 
// ● Input elements from the user. 
// ● Print the array elements. 
// ● Deallocate the memory.

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of array: ";
    cin >> size;
    
    int *arr = new int[size];

    cout << "Enter elements in an array\n";
    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i+1 <<": ";
        cin >> arr[i];
    }
    
    cout << "Elements stored in an array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
        //  cout << "\nElement " << i+1 <<" : " << arr[i];
    }

    delete[] arr;

    return 0;
}