// Task 3: Tail Recursion vs Non-Tail Recursion
// Implement two versions of a function that calculates the sum of numbers from N down to 1: one
// using tail recursion and the other using non-tail recursion.

#include <iostream>
using namespace std;

// Tail recursion in one function
int TailSum(int N, int acc = 0) {
    if (N == 0) {
        return acc;
    }
    return TailSum(N - 1, acc + N);
}

// Non-tail recursion
int NonTailSum(int N) {
    if (N == 0) {
        return 0;
    }
    return N + NonTailSum(N - 1);
}

int main() {
    int N = 10;

    cout << "Non-Tail Recursion Sum: " << NonTailSum(N) << endl;
    cout << "Tail Recursion Sum: " << TailSum(N) << endl;

    return 0;
}
