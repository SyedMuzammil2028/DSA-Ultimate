// Task 9: Time Complexity Comparison between Sorting Algorithms
// Compare the execution time of Bubble Sort, Selection Sort, and Insertion Sort on large arrays.
// Steps:
// 1. Generate an array of 20 random integers.
// 2. Sort the array using Bubble Sort, Selection Sort, and Insertion Sort.
// 3. Record the time taken by each and display the result.

// Example Output:
// Bubble Sort time: 200ms
// Selection Sort time: 150ms
// Insertion Sort time: 120ms

#include <iostream>
#include <chrono>  // For measuring execution time
#include <cstdlib> // For rand()
#include <ctime>   // For seeding rand()

using namespace std;
using namespace std::chrono;

// ----------- Bubble Sort -----------
void BubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// ----------- Selection Sort -----------
void SelectionSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        swap(arr[minIndex], arr[i]);
    }
}

// ----------- Insertion Sort -----------
void InsertionSort(int arr[], int size)
{
    for (int i = 1; i < size; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// ----------- Utility: Print Array -----------
void PrintArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// ----------- Main Function -----------
int main()
{
    const int SIZE = 20000; // Array size
    int arr[SIZE];

    srand(time(0)); // Seed for random numbers

    // Generate random array
    cout << "Original Generated: ";
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 100; // Random numbers between 0-99
        // cout << arr[i] << " ";
    }
    cout << endl;

    // Make copies of array for each sort
    int arr1[SIZE], arr2[SIZE], arr3[SIZE];
    for (int i = 0; i < SIZE; i++)
    {
        arr1[i] = arr2[i] = arr3[i] = arr[i];
    }

    // -------- Bubble Sort Time --------
    auto start = high_resolution_clock::now();
    BubbleSort(arr1, SIZE);
    auto stop = high_resolution_clock::now();
    auto bubbleTime = duration_cast<milliseconds>(stop - start);

    // -------- Selection Sort Time --------
    start = high_resolution_clock::now();
    SelectionSort(arr2, SIZE);
    stop = high_resolution_clock::now();
    auto selectionTime = duration_cast<milliseconds>(stop - start);

    // -------- Insertion Sort Time --------
    start = high_resolution_clock::now();
    InsertionSort(arr3, SIZE);
    stop = high_resolution_clock::now();
    auto insertionTime = duration_cast<milliseconds>(stop - start);

    // -------- Results --------
    // cout << "\nSorted Array (Bubble Sort): ";
    // PrintArray(arr1, SIZE);

    // cout << "Sorted Array (Selection Sort): ";
    // PrintArray(arr2, SIZE);

    // cout << "Sorted Array (Insertion Sort): ";
    // PrintArray(arr3, SIZE);

    cout << "\nExecution Time Comparison:" << endl;
    cout << "Bubble Sort time: " << bubbleTime.count() << " ms" << endl;
    cout << "Selection Sort time: " << selectionTime.count() << " ms" << endl;
    cout << "Insertion Sort time: " << insertionTime.count() << " ms" << endl;

    return 0;
}
