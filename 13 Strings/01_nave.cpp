#include <iostream>
#include <cstring>
using namespace std;

void naive(char text[], char patt[]) {
    int n = strlen(text);
    int m = strlen(patt);

    for (int i = 0; i <= n - m; i++) {
        int j = 0;

        // match characters
        while (j < m && text[i + j] == patt[j]) {
            j++;
        }

        // Pattern found
        if (j == m) {
            cout << "Pattern found at index " << i << endl;
        }
    }
}

int main() {
    char text[] = "ABABDABACDABABCABAB";
    char patt[] = "ABABCABAB";

    naive(text, patt);

    return 0;
}
