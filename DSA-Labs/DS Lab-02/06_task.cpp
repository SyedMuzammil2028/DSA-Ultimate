// Task 6: Matrix Transposition 
// Objective: 
// • Create and input a dynamic matrix. 
// • Transpose it (rows ↔ columns). 
// • Display the transposed matrix

#include <iostream>
using namespace std;

int main() {
    int row, col;
    cout << "Enter the rows & colums of a matrix: \n";
    cin >> row;
    cin >> col;

    int** matrix = new int*[row];
    for (int i = 0; i < row; i++){
     matrix[i] = new int [col];
    }
    
    cout << "\nEnter the elements in matrix:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
        cout << "Enter value of element [" << i+1 << "][" << j+1 << "]: ";
        cin >> matrix[i][j];
        }
    } 

    cout << "\nOriginal matrix:\n";
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
        cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nTransposed matrix:\n";
    for (int i = 0; i < col; i++){
        for (int j = 0; j < row; j++){
        cout << matrix[j][i] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < row; i++){
        delete[] matrix[i];
    }
    delete[] matrix;
    
    return 0;
}