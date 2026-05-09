// Print even and odd using recursion

#include <iostream>
using namespace std;

void even(int n);

void odd(int n){
    if(n <= 10){
        cout << "odd " << n << endl;
        n++;
    }
    even(n);
}

void even(int n){
    if(n <= 10){
        cout << "even " << n << endl;
        n++;
    }
    odd(n);
}

int main() {
    int n = 1;
    odd(n);

    return 0;
}

