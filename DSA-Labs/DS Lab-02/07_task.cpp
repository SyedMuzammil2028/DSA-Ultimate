// Task 7: Jagged Array 
// Objective: 
// • Create a jagged array (2D array where rows have different number of columns). 
// • Input values for each row. 
// • Display the jagged array.

#include <iostream>
using namespace std;

int main() {
    int row, col;
    cout << "Enter the rows of an array: ";
    cin >> row;

    int** arr = new int*[row];
    int* size = new int[row];

    for (int i = 0; i < row; i++){
        cout << "Enter the size of row " << i+1 << ": ";
        cin >> size[i];
        arr[i] = new int [size[i]];
    }
    
    cout << "\nEnter the value of elements in array:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < size[i]; j++){
        cout << "Enter value of element [" << i+1 << "][" << j+1 << "]: ";
        cin >> arr[i][j];
        }
    }

    cout << "\nJacked array:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < size[i]; j++){
        cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < row; i++){
        delete[] arr[i];
    }
    delete[] arr;
    delete[] size;
    
    return 0;
}