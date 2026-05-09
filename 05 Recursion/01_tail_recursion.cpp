// Print the number in tail recursion
#include <iostream>
using namespace std;

void tail(int n){
    if(n == 0){
        return;
    }
    cout << n << endl;
    tail(n-1);
}

int main() {
    int n = 5;
    tail(n);

    return 0;
}