#include <iostream>
using namespace std;

#define N 8

bool underQueenAttack(int row, int col, int qRow, int qCol) {
    // Same row or same column
    if (row == qRow || col == qCol)
        return true;

    // Up-left diagonal
    for (int i = qRow, j = qCol; i >= 0 && j >= 0; i--, j--) {
        if (i == row && j == col)
            return true;
    }

    // Up-right diagonal
    for (int i = qRow, j = qCol; i >= 0 && j < N; i--, j++) {
        if (i == row && j == col)
            return true;
    }

    // Down-left diagonal
    for (int i = qRow, j = qCol; i < N && j >= 0; i++, j--) {
        if (i == row && j == col)
            return true;
    }

    // Down-right diagonal
    for (int i = qRow, j = qCol; i < N && j < N; i++, j++) {
        if (i == row && j == col)
            return true;
    }

    return false;
}

bool underRookAttack(int row, int col, int rRow, int rCol) {
    // Same row or same column
    if (row == rRow || col == rCol)
        return true;

    return false;
}

bool isUnderAttack(int row, int col, int qRow, int qCol, int rRow, int rCol) {
    if (underQueenAttack(row, col, qRow, qCol))
        return true;
    if (underRookAttack(row, col, rRow, rCol))
        return true;

    return false;
}

bool isSafe(int row, int col, int qRow, int qCol, int rRow, int rCol) {
    if (row < 0 || row >= N || col < 0 || col >= N)
        return false;

    if (isUnderAttack(row, col, qRow, qCol, rRow, rCol))
        return false;

    return true;
}

bool isCheckmate(int kRow, int kCol, int qRow, int qCol, int rRow, int rCol) {
    // King must already be under attack
    if (!isUnderAttack(kRow, kCol, qRow, qCol, rRow, rCol))
        return false;

    // King�s 8 possible moves
    int moveRow[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int moveCol[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

    for (int i = 0; i < 8; i++) {
        int nr = kRow + moveRow[i];
        int nc = kCol + moveCol[i];

        if (isSafe(nr, nc, qRow, qCol, rRow, rCol))
            return false; // has at least one safe move
    }

    return true; // no safe move � checkmate
}

int main() {
    int kRow, kCol, qRow, qCol, rRow, rCol;

    cout << "Enter King's position (row col): ";
    cin >> kRow >> kCol;

    cout << "Enter Queen's position (row col): ";
    cin >> qRow >> qCol;

    cout << "Enter Rook's position (row col): ";
    cin >> rRow >> rCol;

    if (isCheckmate(kRow, kCol, qRow, qCol, rRow, rCol))
        cout << "King is in CHECKMATE" << endl;
    else
        cout << "King is NOT in checkmate" << endl;

    return 0;
}

