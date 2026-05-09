#include <iostream>
using namespace std;
#define N 4

void printBoard(char board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

bool isSafe(char board[N][N], int row, int col) {
    // Row check (explicit)
    for (int j = 0; j < N; j++) {
        if (board[row][j] == 'Q')
            return false;
    }

    // Column check
    for (int i = 0; i < N; i++) {
        if (board[i][col] == 'Q')
            return false;
    }

    // Upper left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q')
            return false;
    }

    // Upper right diagonal
    for (int i = row, j = col; i >= 0 && j < N; i--, j++) {
        if (board[i][j] == 'Q')
            return false;
    }

    return true;
}

void solveNQUtil(char board[N][N], int row) {
    if (row >= N) {
        printBoard(board);
        return ;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 'Q';
            solveNQUtil(board, row + 1);
            board[row][col] = '.';
        }
    }
}

void solveNQ() {
    char board[N][N];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            board[i][j] = '.';

    solveNQUtil(board, 0);
      
}

int main() {
    solveNQ();
    return 0;
}
