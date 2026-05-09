#include <iostream>
using namespace std;

void merge(int arr[], int st, int mid, int end){
    int size = end - st + 1;
    int *temp = new int [size];

    int i = st;
    int j = mid +1;
    int k = 0;

    while ( i<= mid && j<=end) { // Merge both halves
        if (arr[i]<= arr[j]) {
            temp[k] = arr[i];
            i++;
            k++;
        } else{
            temp[k] = arr[j];
            j++;
            k++;
        }
    }

    // Copy remaining elements (if any)
    while ( i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }
    
    while ( j <= end) {
        temp[k] = arr[j];
        j++;
        k++;
    }

    for (int idx = 0; idx < size; idx++) { // Copy sorted part back to original array
        arr[idx+st] = temp[idx];
    }

    delete[] temp;
}

void mergesort(int arr[],int st,int end){
    if (st < end) {
        int mid = st + (end - st)/2;

        mergesort(arr, st, mid); //left
        mergesort(arr, mid+1, end); //right

        merge(arr, st, mid, end); // merge sorted halves
    }
}


int main() {
    int arr[6]  = { 12, 21, 35, 31, 8, 32};

    mergesort(arr, 0, 5);

    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}