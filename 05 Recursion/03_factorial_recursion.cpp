#include <iostream>
using namespace std;

int factorial(int n){
    if(n == 1){
        return 1;
    }

    return n * factorial(n-1); // n * (n-1)!
}

// return main;24
// 4 x f(4-1);6
// 3 x f(3-1);2
// 2 x f(2-1);1
// 1 

int main() {
    int n = 4;

    cout << factorial(n);

    return 0;
}
