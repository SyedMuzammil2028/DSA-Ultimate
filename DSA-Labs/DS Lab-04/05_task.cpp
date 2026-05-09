// Task 5: Shell Sort with Gap Reduction 
// Sort an array of integers using Shell Sort, which reduces the gap after each iteration. 
// Steps: 
// 1. Input a list of integers. [5, 10, 3, 2, 8, 7] 
// 2. Implement Shell Sort with gap values reducing by half each time. 
// 3. Display the sorted array.

#include <iostream>
using namespace std;

void ShellSort(int myarr[], int n1) {
    for (int gap = n1 / 2; gap > 0; gap /= 2) {
        for (int j = gap; j < n1; j++) {
            int temp = myarr[j];
            int res = j;
            
            while (res >= gap && myarr[res - gap] > temp) {
                myarr[res] = myarr[res - gap];
                res -= gap;
            }
            myarr[res] = temp;
        }
    }
}

void Print(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size; 
    cout << "Enter the size of array: ";
    cin >> size;

    int array[size];
    
    cout << "\nEnter the integers in array:\n";
    for (int i = 0; i < size; i++) {
        cout << "Enter integer " << i+1 << ": ";
        cin >> array[i];
    }
    
    cout << "\nUnsorted array:\n";
    Print(array, size);

    ShellSort(array, size);

    cout << "\nSorted array:\n";
    Print(array, size);

    return 0;
}
