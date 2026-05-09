#include <iostream>
using namespace std;

bool issafe(int maze[5][5], int row, int col, int n) {
    return (row >= 0 && col >= 0 && row < n && col < n && maze[row][col] == 1);
}

void printpath(int path[5][5], int n, string name) {
    cout << "\nPath for " << name << ":\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << path[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// Added visited[][] to keep record of visited cells for intersection
void findpath(int maze[5][5], int path[5][5], int visited[5][5],
              int row, int col, int endRow, int endCol, int n, string name) {
    if (row == endRow && col == endCol && maze[row][col] == 1) {
        path[row][col] = 1;
        visited[row][col] = 1;
        printpath(path, n, name);
        path[row][col] = 0;
        return;
    }

    if (issafe(maze, row, col, n) && path[row][col] == 0) {
        path[row][col] = 1;
        visited[row][col] = 1;

        // Down
        findpath(maze, path, visited, row + 1, col, endRow, endCol, n, name);
        // Right
        findpath(maze, path, visited, row, col + 1, endRow, endCol, n, name);
        // Up
        findpath(maze, path, visited, row - 1, col, endRow, endCol, n, name);
        // Left
        findpath(maze, path, visited, row, col - 1, endRow, endCol, n, name);

        path[row][col] = 0; // backtrack
    }
}

void printIntersection(int rabbitVisited[5][5], int catVisited[5][5], int n) {
    cout << "\nIntersection Points (if any):\n";
    bool found = false;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (rabbitVisited[i][j] == 1 && catVisited[i][j] == 1) {
                cout << "(" << i << "," << j << ") ";
                found = true;
            }
        }
    }
    if (!found) cout << "No intersection points found.";
    cout << endl;
}

int main() {
    int n = 5;
    int maze[5][5] = {
        {1, 1, 1, 0, 1},
        {1, 1, 0, 1, 1},
        {1, 1, 1, 1, 0},
        {0, 1, 0, 1, 1},
        {1, 1, 1, 0, 1}
    };

    int rabbitPath[5][5] = {0};
    int catPath[5][5] = {0};
    int rabbitVisited[5][5] = {0};
    int catVisited[5][5] = {0};

    cout << "Rabbit trying to reach food at (2,2):";
    findpath(maze, rabbitPath, rabbitVisited, 0, 0, 2, 2, n, "Rabbit");

    cout << "Cat trying to reach food at (2,2):";
    findpath(maze, catPath, catVisited, 4, 4, 2, 2, n, "Cat");

    printIntersection(rabbitVisited, catVisited, n);
}