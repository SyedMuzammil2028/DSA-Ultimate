// Task 3: Tail Recursion vs Non-Tail Recursion
// Implement two versions of a function that calculates the sum of numbers from N down to 1: one
// using tail recursion and the other using non-tail recursion.

#include <iostream>
using namespace std;

int non_Tail(int n){
    if(n == 1){
        return 1;
    }
    return n + non_Tail(n-1);
}

int tail(int n, int sum =0){
    if(n == 0){
        return sum;
    }
    return tail(n-1, sum+n);
}

// 3,3
// 2,3+2
// 1,5+1
// 0 return 6

int main() {
    int n = 3;
    cout << non_Tail(n) << endl;
    cout << tail(n);
    return 0;
}