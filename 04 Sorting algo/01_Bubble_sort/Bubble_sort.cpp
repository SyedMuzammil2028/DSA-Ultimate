#include <iostream>
using namespace std;

void BubbleSort(int arr[], int size){
    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
            if ( arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }        
        }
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
    BubbleSort(data, size);

    cout << "Sorted array:\n";
    Print(data, size);

    return 0;
}