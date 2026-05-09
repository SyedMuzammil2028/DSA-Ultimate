#include <iostream>
using namespace std;

// Function to compute LPS array
void computeLPS(char patt[], int m, int lps[]) {
    int len = 0;   // length of previous longest prefix-suffix
    lps[0] = 0;    // lps[0] is always 0

    int i = 1;
    while (i < m) {
        if (patt[i] == patt[len]) {
            len++;
            lps[i] = len;
            i++;
        } 
        else {
            if (len != 0) {
                len = lps[len - 1];   // try previous LPS
            } 
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

// KMP search function
void KMP(char text[], char patt[]) {
    int n = 0, m = 0;

    // manual string length calculation
    while (text[n] != '\0') n++;
    while (patt[m] != '\0') m++;

    int lps[m];
    computeLPS(patt, m, lps);

    int i = 0;   // index for text
    int j = 0;   // index for patt

    while (i < n) {
        if (text[i] == patt[j]) {
            i++;
            j++;
        }

        if (j == m) {
            cout << "Pattern found at index " << (i - j) << endl;
            j = lps[j - 1];   // continue searching
        }
        else if (i < n && text[i] != patt[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}

int main() {
    char text[] = "ABABDABACDABABCABAB";
    char patt[] = "ABABCABAB";

    KMP(text, patt);

    return 0;
}
