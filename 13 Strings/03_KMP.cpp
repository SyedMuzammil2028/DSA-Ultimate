#include <iostream>
#include <cstring>
using namespace std;

// Function to compute the LPS (Longest Prefix Suffix) array
void computeLPS(char* patt, int m, int* lps) {
    int len = 0;
    lps[0] = 0;
    int i = 1;

    while (i < m) {
        if (patt[i] == patt[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

// KMP search function
void KMP(char* text, char* patt) {
    int n = strlen(text);
    int m = strlen(patt);

    int lps[m];
    computeLPS(patt, m, lps);

    int i = 0; // index for text
    int j = 0; // index for pattern

    while (i < n) {
        if (patt[j] == text[i]) {
            i++;
            j++;
        }

        if (j == m) {
            cout << "Pattern found at index " << i - j << endl;
            j = lps[j - 1];
        } else if (i < n && patt[j] != text[i]) {
            if (j != 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
    }
}

int main() {
    char text[] = "ABABDABACDABABCABAB";
    char patt[] = "ABABCABAB";

    KMP(text, patt);
    return 0;
}
