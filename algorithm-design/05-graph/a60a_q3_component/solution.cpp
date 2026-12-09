#include <bits/stdc++.h>
using namespace std;
void dfs_cc(int a , vector<vector<int>> &adj , vector<int> &visited , int cc_num) {
    visited[a] = cc_num;
    for (int i  = 0;  i < adj[a].size(); i++) {
        if (visited[adj[a][i]] == 0) dfs_cc(adj[a][i] , adj , visited ,  cc_num);
    }
}

int cc(vector<vector<int>> &adj) {
    int cc_num = 0;
    vector<int> visited(adj.size() , 0);
    for (int i = 1; i < adj.size(); i++) {
        if (visited[i] == 0) {
            //i = every V
            cc_num += 1;
            dfs_cc(i , adj , visited , cc_num);
        }
    }

    return cc_num;
}
int main() {
    int v , e; cin >> v >> e;
    vector<vector<int>> adj(v+1); //row = vertex col = edges

    for (int i = 0 ; i <e ;i++) {
        int e1 , e2;
        cin >> e1 >> e2;
        adj[e1].push_back(e2);
        adj[e2].push_back(e1);
    }
    cout << cc(adj);
}