#include <iostream>
using namespace std;

int partition (int arr[],int st,int end){
    int idx = st-1;
    int pivt = arr[end];

    for (int j = st; j < end; j++) {
        if ( arr[j] <= pivt){
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[idx], arr[end]);
    return idx;
}

void quicksort(int arr[],int st,int end){
    if (st < end) {
        int pivtid = partition(arr, st, end);

        quicksort(arr, st, pivtid-1); //left
        quicksort(arr, pivtid+1, end); //right
    }
}

int main() {
    int arr[6]  = { 12, 21, 35, 31, 8, 32}; 

    quicksort(arr, 0, 5);

    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}