// Binary search using recursion

#include <iostream>
using namespace std;

int binary_search(int *arr,int key,int start,int end){
    if(start<=end) {
        int mid = start + (end - start)/2;
    if(arr[mid] == key) {
        return mid;
    }else if(arr[mid] < key) {
        start = mid + 1;
        binary_search(arr, key, mid + 1, end);
    }else {
        binary_search(arr, key, start, end-1);
    }
    }
    return -1;
}


int main() {
    int size = 5;
    
    int arr[size] = {1,2,3,4,5};
    
    int key = 3;
    int start = 0;
    int end = size-1;

    int result = binary_search(arr, key, start, end);
    
    if( result != -1){
        cout << "Key found at index " << result;
    } else{
        cout << "Key not found ";
    }

    

    return 0;
}