// Sum of digits using recursion

#include <iostream>
using namespace std;

int sum_of_digits(int n){
    if(n == 0){ 
        return 0;
    }

    return n %10 + sum_of_digits(n/10); // last_digit + f(remain number)
}

// return main; 10
// 5 + f(1234);10
// 4 + f(123);6
// 3 + f(12);3
// 2 + f(1);1
// 1 + f(0);0
// 0

int main() {
    int number = 12345;
    cout << sum_of_digits(number);

    return 0;
}