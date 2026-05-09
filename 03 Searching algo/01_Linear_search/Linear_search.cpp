#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int key){
    for (int i = 0; i < n; i++){
        if ( arr[i] == key){
            return i;
        }
    }
    return -1;
}

int main() {
   int arr[] = { 2, 4, 6, 8, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    cout<<"Array:";
    for(int i = 0; i < size; ++i){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    int key = 8; 
    int index = LinearSearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index " << index << "." << endl;
    } else {
        cout << "Element " << key << " not found in the array." << endl;
    }
    

    return 0;
}