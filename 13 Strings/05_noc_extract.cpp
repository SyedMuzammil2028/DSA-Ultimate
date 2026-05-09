#include <iostream>
// #include <cstring>

using namespace std;

void findCertificate(char text[], char patt[]) {
   int n = 0, m = 0;

    // Manually compute length of text
    while (text[n] != '\0') n++;

    // Manually compute length of pattern
    while (patt[m] != '\0') m++;
    for (int i = 0; i <= n - m; i++) {
        int j = 0;

        // Match "CERTIFICATE"
        while (j < m && text[i + j] == patt[j]) {
            j++;
        }

        // Pattern found
        if (j == m) {
            int start = i + m;  // Position right AFTER "CERTIFICATE"

            // Skip space after CERTIFICATE
            if (text[start] == ' ')
                start++;

            // Print the next word (employee ID)
            cout << "Found ID: ";
            while (text[start] != ' ' && text[start] != '\0') {
                cout << text[start];
                start++;
            }
            cout << endl;
        }
    }
}

int main() {
    char text1[] = "Document: CERTIFICATE Ali PerformanceReview";
    char text2[] = "PolicyUpdate NoCERTIFICATEHere";
    char text3[] = "CERTIFICATE Ahmed PromotionLetter CERTIFICATE Junaid";

    char patt[] = "CERTIFICATE";

    findCertificate(text1, patt);
    findCertificate(text2, patt);
    findCertificate(text3, patt);

    return 0;
}