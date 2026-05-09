//Task 6: Comb Sort for Large Dataset
//Use Comb Sort to sort a larger array. i.e. [34, 17, 23, 45, 9, 56, 3, 22, 17]
//Steps:
//1. Prompt the user to input an array of integers.
//2. Implement the Comb Sort algorithm.
//3. Display the sorted array.

#include <iostream>
using namespace std;
void Comb_Sort(int arr[], int size) {
	float shrink = 1.3f;
	int gap = size;
	bool swapped = true;
	
	while (gap > 1 || swapped) {
		gap = (int)(gap/shrink);
		if (gap < 1) {
			gap = 1;
		}
		swapped = false;
		
		for (int i = 0; i+gap < size; ++i) {
			if (arr[i]>arr[i+gap]) {
				int temp = arr[i];
				arr[i] = arr[i+gap];
				arr[i+gap] = temp;
				swapped = true;
			}
		}
	}
}

int main() {
	int size = 10;
	int array[size] = {0};
	for (int i = 0; i <size; i++) {
		cout<<"Enter Element "<<i+1<<": ";
		cin>>array[i];
	}
	Comb_Sort(array,size);
	cout<<"Sorted array: "<<endl;
	for (int i = 0; i <size; i++) {
		cout<<"Element "<<i+1<<": "<<array[i]<<endl;
	}
}