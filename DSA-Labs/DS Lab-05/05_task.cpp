// Task 5: Fixing a Recursive Function with Missing Base Case
// You are given a recursive function that keeps calling itself endlessly because it does not have a
// stopping condition (base case). Your job is to identify the missing base case, add it to the
// function to stop the recursion properly, and test the corrected function with sample inputs.

#include <iostream>
using namespace std;

void countdown(int n) {
    if (n <= 0) return; 
    cout << n << " ";
    countdown(n - 1);
}

int main() {
    cout << "Countdown from 5:" << endl;
    countdown(5);
    return 0;
}
