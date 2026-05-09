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
    int oldRow, oldCol;
    cout << "Enter the rows & columns of the matrix: ";
    cin >> oldRow >> oldCol;

    int** arr = new int*[oldRow];
    for (int i = 0; i < oldRow; i++){
        arr[i] = new int[oldCol];
    }

    cout << "\nEnter elements of matrix:\n";
    for (int i = 0; i < oldRow; i++){
        for (int j = 0; j < oldCol; j++){
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }

    int newRow, newCol;
    cout << "\nEnter new rows & columns for resizing: ";
    cin >> newRow >> newCol;

    int** newArr = new int*[newRow];
    for (int i = 0; i < newRow; i++){
        newArr[i] = new int[newCol];
    }

    int minRow = (newRow < oldRow) ? newRow : oldRow;
    int minCol = (newCol < oldCol) ? newCol : oldCol;

    for (int i = 0; i < minRow; i++){
        for (int j = 0; j < minCol; j++){
            newArr[i][j] = arr[i][j];
        }
    }

    for (int i = 0; i < newRow; i++){
        for (int j = 0; j < newCol; j++){
            if (i >= oldRow || j >= oldCol){
                newArr[i][j] = -1;
            }
        }
    }

    cout << "\nResized Matrix:\n";
    for (int i = 0; i < newRow; i++){
        for (int j = 0; j < newCol; j++){
            cout << newArr[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < oldRow; i++){
        delete[] arr[i];
    }
    delete[] arr;

    for (int i = 0; i < newRow; i++){
        delete[] newArr[i];
    }
    delete[] newArr;

    return 0;
}
