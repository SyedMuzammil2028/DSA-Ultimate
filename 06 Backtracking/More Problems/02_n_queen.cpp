#include <iostream>
using namespace std;

void print_board(char **board, int N){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            cout << board[i][j] << " ";
        }    
        cout << endl;   
    } 
    cout << endl; 
}

bool is_safe(char **board, int row, int col, int N){
    // column check
    for (int i = 0; i < row; i++){  // only check above current row
        if (board[i][col] == 'Q') return false;
    }

    // left diagonal
    for (int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--){
        if (board[i][j] == 'Q') return false;
    }

    // right diagonal
    for (int i = row-1, j = col+1; i >= 0 && j < N; i--, j++){
        if (board[i][j] == 'Q') return false;
    }

    return true;
}

void N_queen(char **board, int row, int N){
    if(row == N){
        print_board(board, N);
        return;
    }

    for (int j = 0; j < N; j++){
        if(is_safe(board, row, j, N)){
            board[row][j] = 'Q';    
            N_queen(board, row+1, N);
            board[row][j] = '.'; // backtrack
        }
    }
}

void queen(){
    int N = 4; // you can later ask user input
    char** board = new char*[N];
    for (int i = 0; i < N; i++) {
        board[i] = new char[N];
    }

    // initialize board with '.'
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            board[i][j] = '.';
        }
    }

    N_queen(board, 0, N);

    // free memory
    for (int i = 0; i < N; i++) {
        delete[] board[i];
    }
    delete[] board;
}

int main(){
    queen();
    return 0;
}
