// Print the number in non-tail/head recursion
// non-tail recursion is also called head recursion 
// also include backtracting concepts as call stack is made
#include <iostream>
using namespace std;

void tail(int n){
    if(n == 0){
        return;
    }
    tail(n-1);
    cout << n << endl;
}

int main() {
    int n = 5;
    tail(n);

    return 0;
}