// to Check if arr is sorted 

#include <iostream>
using namespace std;

int is_sorted(int *arr, int i ){
    if (i == 0 or i == 1){
        return 1;
    }

    if (arr[i-1]<arr[i-2]){
        return 0;
    }
    return is_sorted(arr, i-1);    
}

int main() {
    int size = 5;
    int arr[size] = {1,2,3,4,5};
 
    int result = is_sorted(arr, size);
    if (result == 1){
        cout << " arr is sorted";
    }
    else {
        cout << " not sorted";
    }
    return 0;
}