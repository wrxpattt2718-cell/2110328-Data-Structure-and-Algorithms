#include <bits/stdc++.h>
using namespace std;

bool dfs_cd(int a , vector<vector<int>> &adj , vector<bool> &visited , int parent) {
    visited[a] = true;
    for (int i = 0; i < adj[a].size();i++) {
        if(visited[adj[a][i]] == 0) {
            if (dfs_cd(adj[a][i] , adj , visited , a)) return true;
        } else if (adj[a][i] != parent) {
            return true;
        }
    }

    return false;
}


bool circuit_detect(vector<vector<int>> &adj) {
    vector<bool> visited(adj.size() , false);
    for (int i  = 0; i < adj.size(); i++) {
        //first = v second = adj
        if (!visited[i]) {
            if (dfs_cd(i , adj , visited , -1)) {
                return true;
            }
        }
    }
    return false;
}
int main() {
    int t; cin >> t;
    
    for (int i = 0 ; i < t ;i++) {
        int n , e; cin >> n >> e;
        vector<vector<int>> adj(n);
        for (int j = 0 ; j < e; j++) {
            int e1 , e2;
            cin >> e1 >> e2;
            adj[e1].push_back(e2);
            adj[e2].push_back(e1);
        }

        cout << (circuit_detect(adj) ? "YES" : "NO") << "\n";

    }
}