// Task 2: 2D Static Array (Matrix Initialization & Display) 
// Objective: 
// Create a 2D static array (2x3). 
// • Input elements from user. 
// • Print the array in matrix format. 

#include <iostream>
using namespace std;

int main() {
    int row=2, col=3;
    int arr[row][col];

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
    
    return 0;
}