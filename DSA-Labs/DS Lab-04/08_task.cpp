// Task 8: Interpolation Search on a Uniformly Distributed Array [10, 20, 30, 40, 50] 
// Perform Interpolation Search on a uniformly distributed sorted array. 
// Steps: 
// 1. Input a sorted array with uniformly distributed values. 
// 2. Input a target value. 
// 3. Implement the Interpolation Search algorithm to find the target's index

#include <iostream>
using namespace std;

int InterpolationSearch(int arr[], int size, int key){
    int Lo = 0;
    int Hi = size - 1;

    while (Lo <= Hi and key >= arr[Lo] and  key <= arr[Hi])
    {
        if (Hi == Lo){
            if(arr[Lo] == key){
                return Lo;
            } 
            return -1;
        }

        int pos = Lo + ((Hi - Lo)*(key - arr[Lo]))/(arr[Hi] - arr[Lo]);
        
        if (arr[pos] == key){
            return pos;
        }

        if (arr[pos] < key){
            Lo = pos + 1; 
        }
        else{
            Hi = pos - 1;
        }
    }
    return -1;
}

int main()
{
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " uniformly sorted elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the value to search: ";
    cin >> key;
    int index = InterpolationSearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index " << index << "." << endl;
    }
    else{
        cout << "Element " << key << " not found in the array." << endl;
    }

    return 0;
}