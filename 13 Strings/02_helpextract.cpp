#include <iostream>
#include <cstring>

using namespace std;

void naive(char text[], char patt[]) {
    int n = strlen(text);
    int m = strlen(patt);

    for (int i = 0; i <= n - m; i++) {
        int j = 0;

        while (j < m && text[i + j] == patt[j]) {
            j++;
        }

        // Pattern found
        if (j == m) {
            int start = i + m; // Position right AFTER "HELP"

            // Skip space after HELP
            if (text[start] == ' ')
                start++;

            // Extract the next word
            cout << "Answer: ";
            while (text[start] != ' ' && text[start] != '\0') {
                cout << text[start];
                start++;
            }
            return;
        }
    }
}

int main() {
    char text[] = "HELP 320 me";
    char patt[] = "HELP";

    naive(text, patt);

    return 0;
}
