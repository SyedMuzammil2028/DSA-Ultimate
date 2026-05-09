// Task 4: Dynamic Memory Allocation for an Integer 
// ● Use new to allocate memory for an integer dynamically. 
// ● Assign a value to this dynamically allocated integer. 
// ● Print the value. 
// ● Use delete to free the memory

#include <iostream>
using namespace std;

int main() {
    int var;
    int *ptr = new int();
    *ptr = 10;
    cout << "Value of ptr: " << *ptr << endl ;
    delete ptr;

    return 0;
}