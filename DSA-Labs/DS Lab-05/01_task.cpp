// Task 1: Implement and Analyze a Recursive Factorial Function
// Write a recursive function to calculate the factorial of a given number. Identify the base
// condition, and demonstrate what happens if the base condition is omitted.

#include <iostream>
using namespace std;

int  factorial(int num){
    if (num == 1){
       return 1;
    }
    int result = num * factorial(num - 1);
    return result;
} 

int main() {
    int num = 4;
    cout << " Factorial of num: " << factorial(num);
    return 0;
}