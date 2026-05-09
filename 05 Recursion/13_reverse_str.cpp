#include <iostream>
using namespace std;

void rev(char *s, int i){
    if (s[i] == '\0'){
        return;
    }
    rev(s, i+1);
    cout << s[i];
    
}

int main() {
    char str[] = "HELLO";

    rev(str,0);
    
    return 0;
}