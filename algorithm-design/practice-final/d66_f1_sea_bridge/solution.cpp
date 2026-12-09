#include <bits/stdc++.h>
using namespace std;
int R , C;
int dx[] = {1,-1,0,0}; //ขวา ซ้าย
int dy[] = {0,0,-1,1};// บน ล่าง
vector<pair<int,int>> start;
vector<vector<int>> dist;
int answer = 0;

void bfs(vector<vector<int>> grid) {
    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {
            dist[r][c] = -1;
        }
    }
    queue<pair<int,int>> q;
    for (auto &e : start) {
        q.push({e.first , e.second});
        dist[e.first][e.second] = 0;
    }

    while (q.size() > 0) {
        pair<int,int> u = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int nr = u.first + dy[i];
            int nc = u.second + dx[i];

            if (nr >= 0 && nr < R && nc >= 0 && nc < C) {
                if (dist[nr][nc] == -1 && grid[nr][nc] != 3) {
                    dist[nr][nc] = dist[u.first][u.second] + 1;
                    q.push({nr,nc});
                    if (grid[nr][nc] == 2) {
                        answer = dist[nr][nc];
                        return;
                    }
                }
            } 
        }
    }
}

//row col
int main() {
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    cin >> R >> C;
    vector<vector<int>> grid(R , vector<int>(C));
    dist.resize(R , vector<int>(C));
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            int number; cin >> number;
            grid[i][j] = number;
            if (number == 1) {
                start.push_back({i,j});
            }
        }
    }

    bfs(grid);

    cout << answer+1;

}