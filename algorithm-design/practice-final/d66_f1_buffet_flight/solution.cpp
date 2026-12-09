#include <bits/stdc++.h>
using namespace std;
int n , m;
vector<int> ci;
vector<int> co;
vector<vector<int>> adj;
vector<int> dist;
vector<int> PREV;

void dijkstra(int s) {

    set<pair<int,int>> S;
    S.insert({0,s}); // dist vertex
    dist[0] = 0;

    while (!S.empty()) {
        pair<int,int> TU = *S.begin();
        int T = TU.first;
        int u = TU.second;
        S.erase(TU);

        for (int i = 0 ;i < adj[u].size(); i++) {
            int v = adj[u][i];
            if (dist[v] > T + ci[v] + co[u]) {
                if (S.find({dist[v] , v}) != S.end()) {
                    S.erase({dist[v] , v});
                }

                dist[v] = T + ci[v] + co[u];
                PREV[v] = u;
                S.insert({dist[v] , v});
            }
        }
    }

    for (auto &e : dist) {
        if (e == 1000000000) e = -1;
    }
    
    return;
}

//weight = takeoff + arrive
int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    cin >> n >> m;
    dist.resize(n , 1000000000);
    PREV.resize(n , -1);
    adj.resize(n);

    for (int i  =0; i < n; i++) {
        int CI; cin >> CI;
        ci.push_back(CI);
    }

    for (int i  =0; i < n; i++) {
        int CO; cin >> CO;
        co.push_back(CO);
    }

    for (int i  = 0; i < m; i++) {
        int from , to;
        cin >> from >> to;
        adj[from].push_back(to);
    }

    dijkstra(0);

    for (auto &e : dist) {
        cout << e << " ";
    }
}