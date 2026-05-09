// Task 4: Recursive Calculation of Fibonacci Numbers
// Implement a recursive function to calculate Fibonacci numbers.

#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    cout << "Fibonacci(6) = " << fibonacci(-1) << endl;
    return 0;
}
