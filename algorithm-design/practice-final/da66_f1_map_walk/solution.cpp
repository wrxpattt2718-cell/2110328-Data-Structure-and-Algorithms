#include <bits/stdc++.h>
using namespace std;
int R , C;

int dx[] = {1,0,0};
int dy[] = {0,1,-1};

char path[101];
char moves[] = {'A' , 'B' , 'C'};

vector<vector<bool>> visited;
void dfs(int depth , int r , int c , vector<vector<int>> &grid) {
    if (r == R-1 && c == C-1) {
        path[depth] = '\0';
        cout << path << "\n";
        return;
    }

    for (int i  = 0;i < 3; i++) {
        int nr = r + dy[i] , nc = c + dx[i];

        if (nr >= 0 && nr < R && nc >= 0 && nc < C) {
            if (grid[nr][nc] != 1 && visited[nr][nc] == false) {
                visited[nr][nc] = true;
                path[depth] = moves[i];
                dfs(depth+1 , nr , nc , grid);
                visited[nr][nc] = false;
            }
        }
    }
}
int main() {
    cin >> R >> C;
    vector<vector<int>> grid(R , vector<int>(C));
    visited.resize(R , vector<bool>(C , false));
    for (int i = 0;i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> grid[i][j];
        }
    }
    visited[0][0] = true;
    dfs(0 ,0 ,0 ,grid);
    cout << "DONE";
}