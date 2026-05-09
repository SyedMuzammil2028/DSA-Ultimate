// Bubble sort using recursion 

#include <iostream>
using namespace std;

void Bubble_sorted(int *arr, int size ,int i ){
    if (i >= size-1 ){
        return;     
    }

    for (int j = 0; j < size-i-1; j++)
    {
        if( arr[j] > arr[j+1] ){
            swap(arr[j],arr[j+1]);
        }
    }
    
    Bubble_sorted(arr, size, i+1);    
}

int main() {
    int size = 5;
    int arr[size] = {1,3,2,5,4};
 
    Bubble_sorted(arr, size, 0);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}