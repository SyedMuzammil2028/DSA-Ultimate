// Task 4: 2D Dynamic Array Creation & Print 
// Objective: 
// • Ask the user for rows and columns. 
// • Create a 2D dynamic array (matrix). 
// • Input and print matrix in formatted way. 
// • Free memory.

#include <iostream>
using namespace std;

int main() {
    int row, col;
    cout << "Enter the rows & colums of an array: \n";
    cin >> row;
    cin >> col;

    int** arr = new int*[row];
    for (int i = 0; i < row; i++){
        arr[i] = new int [col];
    }
    
    cout << "Enter the value of elements in array:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
        cout << "Enter value of element [" << i+1 << "][" << j+1 << "]: ";
        cin >> arr[i][j];
        }
    }

    cout << "\nElements stored in an array:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
        cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < row; i++){
        delete[] arr[i];
    }
    delete[] arr;
    
    return 0;
}