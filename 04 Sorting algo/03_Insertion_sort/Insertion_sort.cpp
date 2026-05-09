#include <iostream>
using namespace std;

void InsertionSort(int arr[], int size){
    for (int i = 1; i < size ; i++){
        int key = arr[i];
        int j = i-1;
        while ( j >= 0 and arr[j] > key ){
            arr[j+1] = arr[j];
            j=j-1;
        }
        arr[j+1] = key;
    }
}

void Print(int arr[], int size){
    for (int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}

int main() {
    int data[] = {44, 53, 2, 8, 66, 32};
    int size = sizeof(data)/ sizeof(data[0]);
    InsertionSort(data, size);

    cout << "Sorted array:\n";
    Print(data, size);

    return 0;
}