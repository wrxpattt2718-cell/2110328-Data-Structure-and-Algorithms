#include <bits/stdc++.h>
using namespace std;

int prim(vector<vector<int>> &cable) {
    int sum = 0 ;
    vector<int> cost(cable.size());
    vector<int> prev(cable.size() , -1);
    vector<bool> taken(cable.size() , false);

    for (int u = 0 ;u < cable.size(); u++) {
        cost[u] = INT_MAX;
        prev[u] =  -1;
        taken[u] = false;
    }

    set<pair<int,int>> s;
    int u1 = 0;
    cost[0] = 0;
    s.insert({0 , u1});

    while (!s.empty()) {
        pair<int,int> cu = *s.begin();
        s.erase(s.begin());
        taken[cu.second] = true;
        for (int v = 0; v < cable[cu.second].size(); v++) {
            if (cost[v] > cable[cu.second][v] && taken[v] == false) {
                if (s.find({cost[v] , v}) != s.end()) {
                    s.erase({cost[v] , v});
                }
                cost[v] = cable[cu.second][v];
                prev[v] = cu.second;
                s.insert({cost[v] , v});
            }
        }
    }

    for (auto &e : cost) sum += e;

    return sum;
}

int main() {
    int n; cin >> n;
    vector<vector<int>> adj(n, vector<int>(n , 0));
    
    for (int i = 0; i < n-1 ; i++) {
        for (int j = i+1; j < n; j++) {
            int w; cin >> w;
            adj[i][j] = w;
            adj[j][i] = w;
        }

    }

    cout << prim(adj);
}