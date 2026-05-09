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
            Hi= pos - 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {11, 13, 14, 17, 19, 20, 21, 22, 23, 24, 25, 34, 36, 43, 48};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array:";
    for (int i = 0; i < size; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    int key = 43;
    int index = InterpolationSearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index " << index << "." << endl;
    }
    else{
        cout << "Element " << key << " not found in the array." << endl;
    }

    return 0;
}