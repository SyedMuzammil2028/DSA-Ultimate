// 1.Task: Modify the delete operation in your Min-Heap implementation. Deleting the root
// should remove the smallest element and restore the Min-Heap property by &quot;heapifying down&quot;
// after replacing the root with the last element.
#include <iostream>
using namespace std;

class Heep{
    public:
    int arr[100];
    int size;
    Heep(){
        size = 0;
    }
    int parent(int i){return (i-1)/2;}
    int Left(int i){return (i*2)+1;}
    int Right(int i){return (i*2)+2;}

    void insert(int val){
        arr[size] = val;
        int i = size;
        size++;

        while (i!=0 and arr[parent(i)] > arr[i])
        {
            swap(arr[i],arr[parent(i)]);
            i = parent(i);
        }
    }

    void heapifymin(int i){
        int smallest = i;
        int left = Left(i);
        int right = Right(i);

        if (left < size and arr[left] < arr [smallest])
        {
            smallest = left;
        }
        if (right < size and arr[right] < arr [smallest])
        {
            smallest = right;
        }

        if (smallest != i)
        {
            swap(arr[i], arr[smallest]);
            heapifymin(smallest);
        }
    }

    int deleteRoot(){
        if(size == 0){
            cout <<" empty";
            return -1;
        }
        // int data = arr[0];
        arr[0] = arr[size -1];
        size--;
        heapifymin(0);
    }
    void print() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Heep h;

    h.insert(10);
    h.insert(4);
    h.insert(15);
    h.insert(20);
    h.insert(1);

    cout << "Min Heap: ";
    h.print();

    cout << "Deleted root: " << h.deleteRoot() << endl;

    cout << "After deletion: ";
    h.print();

    return 0;
}
