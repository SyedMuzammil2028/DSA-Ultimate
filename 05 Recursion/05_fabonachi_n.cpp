// fabonachi series 
// 0,1,1,2,3,5,8,13

// tn = tn-1 + tn-2

#include <iostream>
using namespace std;

int fabonaci(int n){
    if(n == -1){
        return 1;
    }
    if(n == 0){
        return 0;
    }

    // combaining both if in one conditon
    // if(n <= 1) return n;

    return fabonaci(n-1) + fabonaci(n-2); // tn = tn-1 + tn-2
}

// n = 6
// return main;8
// t6 = t6-1 + t6-2;5,3 
// t5 = t5-1 + t5-2;3,2
// t4 = t4-1 + t4-2;2,1
// t3 = t3-1 + t3-2;1,1
// t2 = t2-1 + t2-2;1,0
// t1 = t1-1 + t1-2;0,1
// t0 = 0
// t-1 = 1

int main() {
    int n = 1;
    cout << fabonaci(n) ;
    
    return 0;
}