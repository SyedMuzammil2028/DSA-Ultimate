//Task 5: Shell Sort with Gap Reduction
//
//Sort an array of integers using Shell Sort, which reduces the gap after each iteration.
//Steps:
//1. Input a list of integers. [5, 10, 3, 2, 8, 7]
//2. Implement Shell Sort with gap values reducing by half each time.
//3. Display the sorted array.

#include <iostream>
using namespace std;

void Shell_Sort(int arr[], int size) {
	for (int gap = size/2; gap>0; gap /= 2) {
		for (int j= gap; j<size; j++) {
			int temp = arr[j];
			int dest =j;
			
			while(dest >= gap && arr[dest - gap] > temp) {
				arr[dest] = arr[dest - gap];
				dest = dest - gap;
			}
			arr[dest] = temp;
		}
	}
}
int main() {
	int size;
	int array[] = {5,10,3,2,8,7};
	size = sizeof(array)/sizeof(array[0]);
	Shell_Sort(array,size);
	cout<<"Sorted array: "<<endl;
	for (int i = 0; i <size; i++) {
		cout<<"Element "<<i+1<<": "<<array[i]<<endl;
	}
}