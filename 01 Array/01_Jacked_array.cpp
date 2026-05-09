#include <iostream>
using namespace std;

int main() {
    int **jack = new int*[3];

    jack[0] = new int[2];
    jack[1] = new int[3];
    jack[2] = new int[4];

    // input
    for (int i = 0; i < 3; i++)
    {
        cout << "enter elements "<< i+1 <<" in array: "; 
        for (int j = 0; j < i+2; j++)
        {
            cin >> jack[i][j];
        }
    }

    // output
    for (int i = 0; i < 3; i++)
    {
        cout << "jack row "<< i << ": ";
        for (int j = 0; j < i+2; j++)
        {
            cout << jack[i][j] << " "; 
        }
        cout << endl;
    }

    // free memory
    for (int i = 0; i < 3; i++)
    {
        delete[] jack[i];
    }

    delete[] jack;

    return 0;
}