// Task 3: Pointer Basics 
// ● Declare an integer variable and a pointer to it. 
// ● Assign the pointer the address of the integer variable. 
// ● Print the value of the integer using the pointer (dereferencing). 
// ● Modify the integer value through the pointer and print the updated value. 
 
#include <iostream>
using namespace std;

int main() {
    int var = 10;
    int* ptr = &var;
    // ptr = &var;
    cout << "The value of ptr: " << *ptr << endl;
    *ptr = 20;
    cout << "The updated value of ptr: " << *ptr << endl;

    return 0;
}