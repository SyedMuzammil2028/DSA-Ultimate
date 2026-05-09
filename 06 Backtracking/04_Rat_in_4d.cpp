#include <iostream>
using namespace std;
#define N 4

// Check if the move is safe
bool isSafe(int maze[N][N], int x, int y, int sol[N][N]) {
    if (x >= 0 && x < N && y >= 0 && y < N && maze[x][y] == 1 && sol[x][y] == 0){
        return true;
    }
    return false;
}

// Print solution matrix
void printSolution(int sol[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << sol[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// Utility function with 4 possible moves
bool solveMazeUtil(int maze[N][N], int x, int y, int sol[N][N]) {
    // If destination is reached
    if (x == N - 1 && y == N - 1) {
        sol[x][y] = 1;
        printSolution(sol); // print path when goal reached
        sol[x][y] = 0; // backtrack to find other paths
        return true;
    }

    if (isSafe(maze, x, y, sol)) {
        sol[x][y] = 1;

        // Move Down
        (solveMazeUtil(maze, x + 1, y, sol));

        // Move Right
        (solveMazeUtil(maze, x, y + 1, sol)); 

        // Move Up
        (solveMazeUtil(maze, x - 1, y, sol));

        // Move Left
        (solveMazeUtil(maze, x, y - 1, sol));

        // Backtrack
        sol[x][y] = 0;
    }
    return false;
}

void solveMaze(int maze[N][N]) {
    int sol[N][N] = {0};

    solveMazeUtil(maze, 0, 0, sol);
    
}

int main() {
    int maze[N][N] = {
        {1, 0, 0, 0},
        {1, 1, 0, 0},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    solveMaze(maze);
    return 0;
}
