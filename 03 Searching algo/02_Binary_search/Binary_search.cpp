 #include <iostream>
using namespace std;

int BinarySearch(int arr[], int size, int key){
    int start = 0;
    int end = size - 1;
    while (start <= end){
        int mid = start + (end - start) / 2;
        if (arr[mid] == key){
            return mid;
        }
        else if (arr[mid] < key){
            start = mid + 1;
        }
        else{
            end = mid - 1;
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
    int index = BinarySearch(arr, size, key);

    if (index != -1) {
        cout << "Element " << key << " found at index " << index << "." << endl;
    } else {
        cout << "Element " << key << " not found in the array." << endl;
    }
    

    return 0;
}