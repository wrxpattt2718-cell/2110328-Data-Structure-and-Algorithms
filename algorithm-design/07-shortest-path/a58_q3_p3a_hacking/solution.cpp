#include <bits/stdc++.h>
using namespace std;
vector<int> dist;
vector<int> PREV;
int answer = 0;
void dijkstra(vector<vector<int>> &adj , vector<int> c  , vector<int> &first_blood) {
    for (int u = 0; u < adj.size(); u++) {
        dist[u] = 1000000000;
        PREV[u] = -1;
    }

    set<pair<int,int>> S;
    for (auto &e : first_blood) {
        S.insert({c[e] , e});
        dist[e] = c[e];
    }

    
    
    //dist vertex
    while (!S.empty()) {
        pair<int,int> TU = *S.begin();
        S.erase(TU);
        int T  = TU.first;
        int u = TU.second;
        for (int v = 0; v < adj[u].size(); v++) {
            int &adj_u = adj[u][v];
            if (dist[adj_u] > T + c[adj_u]) {
                if (S.find({dist[adj_u] , adj_u}) != S.end()) {
                    S.erase({dist[adj_u] , adj_u});
                }

                dist[adj_u] = T +  c[adj_u];
                PREV[adj_u] = u;
                S.insert({dist[adj_u] , adj_u});

            }
        }
    }
    return;

}
int main() {
    int n , m , k;
    cin >> n >> m >> k;
    dist.resize(n);
    PREV.resize(n);

    vector<int> first_blood;
    for (int i  =0; i < k; i++) {
        int num; cin >> num;
        first_blood.push_back(num);
    }

    vector<int> c(n);
    for (int i = 0;i  < n; i++) {
        cin >> c[i];
    }

    vector<vector<int>> adj(n);
    for (int i  = 0; i < m; i++) {
        int e1 , e2;
        cin >> e1 >> e2;
        adj[e1].push_back(e2);
        adj[e2].push_back(e1); 
    }

    dijkstra(adj , c  , first_blood);

    cout << *max_element(dist.begin() , dist.end());
}