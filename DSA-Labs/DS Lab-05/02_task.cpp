// Task 2: Direct vs Indirect Recursion Identification
// Given the following two functions (you provide a code snippet with two functions calling each
// other), identify whether this is direct or indirect recursion. Modify the functions to include proper
// base conditions and test them with sample inputs.

#include <iostream>
using namespace std;

int directRec(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + directRec(n - 1);
}

int funA(int n);
int funB(int n);

int funA(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + funB(n - 1);
}

int funB(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + funA(n - 2);
}

int main() {
    int n = 5;
    cout << "Direct Recursion Result: " << directRec(n) << endl;
    cout << "Indirect Recursion Result: " << funA(n) << endl;
    return 0;
}
