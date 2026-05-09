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

void printPath(string path) {
    cout << path << endl << endl;
}

// Utility function with 4 possible moves
void solveMazeUtil(int maze[N][N], int x, int y, int sol[N][N], string path) {
    // If destination is reached
    if (x == N - 1 && y == N - 1) {
        sol[x][y] = 1;
        printSolution(sol);
		printPath(path); // print path when goal reached
        sol[x][y] = 0; // backtrack to find other paths
        return;
    }

    if (isSafe(maze, x, y, sol)) {
        sol[x][y] = 1;

        // Move Down
        (solveMazeUtil(maze, x + 1, y, sol, path+"D"));

        // Move Right
        (solveMazeUtil(maze, x, y + 1, sol, path+"R")); 

        // Move Up
        (solveMazeUtil(maze, x - 1, y, sol, path+"U"));

        // Move Left
        (solveMazeUtil(maze, x, y - 1, sol, path+"L"));

        // Backtrack
        sol[x][y] = 0;
    }
    return;
}

void solveMaze(int maze[N][N]) {
    int sol[N][N] = {0};
    
    string path = "";

    solveMazeUtil(maze, 0, 0, sol, path);
    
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
