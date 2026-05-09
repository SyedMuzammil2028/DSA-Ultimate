#include <iostream>
using namespace std;

#define N 4

bool isSafe(int Maze[N][N], int r, int c, int sol[N][N]) {
	
	if( r>=0 && r<N && c>=0 && c<N && Maze[r][c] == 1 && sol[r][c] == 0) {
		return true;
	}
	return false;
}

void printMaze(int sol[N][N]) {
	
	for(int i = 0 ; i < N ; i++) {
		for(int j = 0 ; j < N ; j++) {
			
			cout << sol[i][j] << " ";
		}
		cout << endl;
	}
}

void printPath(string path) {
	cout << path << endl << endl;
}

void solveMaze(int Maze[N][N], int r, int c, int sol[N][N], string path) {
	if(r == N-1 && c == N-1) {
		sol[r][r] = 1;
		
		printMaze(sol);
		printPath(path);
		
		sol[r][r] = 0;
		
		return;
	}
	
	if(isSafe(Maze, r,  c, sol) ) {
		
		sol[r][c] = 1;
		
		//Down
		solveMaze(Maze, r+1, c , sol, path+"D");
		
		//Up
		solveMaze(Maze, r-1, c , sol, path+"U");
		
		//Left
		solveMaze(Maze, r, c-1 , sol, path+"L");
		
		//Right
		solveMaze(Maze, r, c+1 , sol, path+"R");
		
		//Backtrack
		sol[r][c] = 0;
	}
}

int main() {
	
	int Maze[N][N] = {
		{1, 0, 0, 0},
		{1, 1, 0, 0},
		{1, 1, 0, 0},
		{1, 1, 1, 0}		
	};
	
	int sol[N][N] = {0};
	string path = "";
	
	if(Maze[0][0] != 0 && Maze[N-1][N-1] != 0) {
		solveMaze(Maze, 0, 0, sol, path);
	}
	else {
		cout << "No paths" << endl;
	}
	
	return 0;
}
