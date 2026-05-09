#include <iostream>
using namespace std;
#define N 4

void print_maze(int sol[N][N]){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            cout << sol[i][j] << " ";
        }    
        cout << endl;   
    } 
    cout << endl; 

}

bool is_safe(int maze[N][N],int x,int y, int sol[N][N]){
    if( x >= 0 and y >= 0 and x < N and y < N and maze[x][y] == 1 and sol[x][y] == 0){
        return true;
    }
    return false;
}

bool maze_recursive(int maze[N][N],int x,int y, int sol[N][N]){
    if (x == N-1 and y == N-1){
        sol[x][y] = 1;
        print_maze(sol);
        sol[x][y] = 0;
        return true;
    }
    if(is_safe(maze, x, y , sol)){
    sol[x][y] = 1;

    // down 
    maze_recursive(maze, x+1,y, sol);
    // up
    maze_recursive(maze, x-1,y, sol);
    // left
    maze_recursive(maze, x,y-1, sol);
    // right
    maze_recursive(maze, x,y+1, sol);

    sol[x][y] = 0;
    }
    return false;
    
}

void solve_maze(int maze[N][N]){
    int sol[N][N] = {0};

    maze_recursive(maze, 0, 0, sol);
}

int main() {
    int maze[N][N] = {
        {1,0,0,0},
        {1,1,0,0},
        {1,1,0,0},
        {0,1,1,1}
    };
    
    solve_maze(maze);

    return 0;
}