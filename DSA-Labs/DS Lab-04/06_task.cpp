// Task 6: Comb Sort for Large Dataset 
// Use Comb Sort to sort a larger array. i.e. [34, 17, 23, 45, 9, 56, 3, 22, 17] 
// Steps: 
// 1. Prompt the user to input an array of integers. 
// 2. Implement the Comb Sort algorithm. 
// 3. Display the sorted array.

#include <iostream>
using namespace std;

int getNextGap(int gap) {
    gap = (gap * 10) / 13; 
    if (gap < 1) return 1;
    return gap;
}

void CombSort(int arr[], int n) {
    int gap = n;
    bool swapped = true;

    while (gap != 1 || swapped) {
        gap = getNextGap(gap);
        swapped = false;

        for (int i = 0; i < n - gap; i++) {
            if (arr[i] > arr[i + gap]) {
                swap(arr[i], arr[i + gap]);
                swapped = true;
            }
        }
    }
}

void Print(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "\nUnsorted array:\n";
    Print(arr, size);

    CombSort(arr, size);

    cout << "\nSorted array:\n";
    Print(arr, size);

    return 0;
}
