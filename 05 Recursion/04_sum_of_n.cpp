// sum of n 

#include <iostream>
using namespace std;

int sum(int n){
    if(n == 1){
        return 1;
    }

    return n + sum(n-1); // n + (n-1)
}

// return main;15
// 5 + f(5-1);10
// 4 + f(4-1);6
// 3 + f(3-1);3
// 2 + f(2-1);1
// 1

int main() {
    int n = 5;
    cout << sum(n) ;
    
    return 0;
}
