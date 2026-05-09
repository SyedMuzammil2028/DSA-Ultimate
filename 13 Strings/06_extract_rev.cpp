#include <iostream>
using namespace std;

void findCertificate(char text[], char patt[], string ids[], int &idx) {
    int n = 0, m = 0;

    // Manually compute length of text
    while (text[n] != '\0') n++;

    // Manually compute length of pattern
    while (patt[m] != '\0') m++;

    for (int i = 0; i <= n - m; i++) {

        int j = 0;

        // Match pattern manually
        while (j < m && text[i + j] == patt[j]) {
            j++;
        }

        // If pattern fully matched
        if (j == m) {
            int start = i + m;

            // skip space
            if (text[start] == ' ')
                start++;

            // Extract next word
            string word = "";
            while (text[start] != ' ' && text[start] != '\0') {
                word += text[start];
                start++;
            }

            // Store ID
            ids[idx++] = word;
        }
    }
}

int main() {

    char doc1[] = "Document: CERTIFICATE Ali PerformanceReview";
    char doc2[] = "PolicyUpdate NoCERTIFICATEHere";
    char doc3[] = "CERTIFICATE Ahmed PromotionLetter CERTIFICATE Junaid";

    char patt[] = "CERTIFICATE";

    string ids[50];
    int idx = 0;

    findCertificate(doc1, patt, ids, idx);
    findCertificate(doc2, patt, ids, idx);
    findCertificate(doc3, patt, ids, idx);

    // Print reverse order
    cout << "Reverse Order:\n";
    for (int i = idx - 1; i >= 0; i--) {
        cout << ids[i] << endl;
    }

    return 0;
}