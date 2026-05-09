// to Check if arr is sorted 

#include <iostream>
using namespace std;

int is_sorted(int *arr, int size ,int i ){
    if (i >= size-1 ){
        return 1;
    }

    if (arr[i+1]<arr[i]){
        return 0;
    }
    return is_sorted(arr, size, i+1);    
}

int main() {
    int size = 5;
    int arr[size] = {1,2,3,4,5};
 
    int result = is_sorted(arr, size, 0);
    if (result == 1){
        cout << "Arr is sorted";
    }
    else {
        cout << "Arr not sorted";
    }
    return 0;
}