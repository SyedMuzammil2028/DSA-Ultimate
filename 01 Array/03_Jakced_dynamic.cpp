#include <iostream>
using namespace std;

int main() {
    int rows = 3;
    int **jack = new int*[rows];
    int *colSize = new int[rows];  // store number of columns for each row

    // Input number of columns for each row
    for (int i = 0; i < rows; i++) {   
        cout << "Enter number of columns in row " << i+1 << ": "; 
        cin >> colSize[i];
        jack[i] = new int[colSize[i]];
    }

    // Input elements
    for (int i = 0; i < rows; i++) {
        cout << "Enter " << colSize[i] << " elements for row " << i+1 << ": "; 
        for (int j = 0; j < colSize[i]; j++) {
            cin >> jack[i][j];
        }
    }

    // Output
    cout << "\nJagged Array:\n";
    for (int i = 0; i < rows; i++) {
        cout << "Row " << i << ": ";
        for (int j = 0; j < colSize[i]; j++) {
            cout << jack[i][j] << " "; 
        }
        cout << endl;
    }

    // Free memory
    for (int i = 0; i < rows; i++) {
        delete[] jack[i];
    }
    delete[] jack;
    delete[] colSize;

    return 0;
}
