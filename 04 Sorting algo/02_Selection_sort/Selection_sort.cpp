#include <iostream>
using namespace std;

void SelectionSort(int arr[], int size){
    for (int i = 0; i < size - 1; i++){
        int minIndex = i;
        for (int j = i+1; j < size; j++){
            if ( arr[j] < arr[minIndex]){
                minIndex = j;
            }        
        }
        swap(arr[minIndex],arr[i]);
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
    SelectionSort(data, size);

    cout << "Sorted array:\n";
    Print(data, size);

    return 0;
}