// Task 8: Recursive String Reversal
// Write a recursive function to reverse a string. Define the base condition clearly and test the
// function with different string inputs.

#include <iostream>
using namespace std;

string reverseString(string s) {
    if (s.empty()) return "";
    return reverseString(s.substr(1)) + s[0];
}

int main() {
    string s = "HELLO";
    cout << "Reverse of " << s << " = " << reverseString(s) << endl;
    return 0;
}
 