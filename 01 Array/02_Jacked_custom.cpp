#include <iostream>
using namespace std;

int main() {
    int **jack = new int*[3];

    // jack[0] = new int[2];
    // jack[1] = new int[3];
    // jack[2] = new int[4];

    for (int i = 0; i < 3; i++)
    {   
        int j;
        cout << "Enter columns #no in row "<< i+1 <<": "; 
        cin >> j;
        jack[i] = new int[j];
    }

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter elements "<< i+1 <<" in array: "; 
        // for (int j = 0; j < ; j++)
        {
            cin >> jack[i][j];
        }
    }

    for (int i = 0; i < 3; i++)
    {
        cout << "jack row "<< i << ": ";
        // for (int j = 0; j < ; j++)
        {
            cout << jack[i][j] << " "; 
        }
        cout << endl;
    }

    return 0;
}