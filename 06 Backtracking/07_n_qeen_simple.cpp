// n queen 

#include <iostream>
using namespace std;
#define N 4

void print(int board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

int safe(int board[N][N], int row, int col){
    for (int i = 0; i < N; i++)
    {
        if (board[i][col] == 1)
        {
            return false;
        } 
    }

    for (int i = row, j = col; i >=0 and j >=0 ; i-- , j--)
    {
        if (board[i][j] == 1)
        {
            return false;
        } 
    }
    for (int i = row, j = col; i >=0 and j < N; i-- , j++)
    {
        if (board[i][j] == 1)
        {
            return false;
        } 
    }
    return true;
}

void queen_until(int board[N][N], int row){
    if (row >= N){
        print(board);
        return ;
    }
    for (int j = 0; j < N; j++)
    {
        if (safe(board, row, j))
        {
            board[row][j] = 1;
            queen_until(board, row+1);
            board[row][j] = 0;
        }
        
    }
    

}


void queen(){
    int board[N][N] = {0};
    queen_until(board, 0);
}



int main (){
    queen();
}