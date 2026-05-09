// Task 9: Nested Recursion Exploration
// Write a function that demonstrates nested recursion. For example, a function that calls itself with
// a parameter that is the result of another recursive call.

#include <iostream>
using namespace std;

int nestedRecursion(int n) {
    if (n > 100) return n - 10;
    return nestedRecursion(nestedRecursion(n + 11));
}

int main() {
    cout << "Nested Recursion of 95 = " << nestedRecursion(95) << endl;
    return 0;
}
 