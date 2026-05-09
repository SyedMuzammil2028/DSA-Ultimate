#include <iostream>
using namespace std;

void permute(char arr[], int idx, int r) {
    if (idx == r) {
        for (int i = 0; i <= r; i++)
            cout << arr[i];
        cout << endl;
        return;
    }

    for (int i = idx; i <= r; i++) {
        // swap arr[idx] and arr[i]
        char temp = arr[idx];
        arr[idx] = arr[i];
        arr[i] = temp;

        permute(arr, idx + 1, r);

        // backtrack (undo swap)
        temp = arr[idx];
        arr[idx] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    char arr[] = {'A', 'B', 'C'};
    int n = sizeof(arr) / sizeof(arr[0]);

    permute(arr, 0, n - 1);

    return 0;
}
	
