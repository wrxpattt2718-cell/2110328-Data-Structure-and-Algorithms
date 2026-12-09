#include <bits/stdc++.h>
using namespace std;
int n;
vector<vector<int>> D;
vector<int> PREV;
vector<int> dist;
void bellman_ford(vector<tuple<int,int,int>> &adj , int s) {
    for (int u = 0; u < n; u++) {
        D[0][u] = 1000000000;
        PREV[u] = -1;
    }

    D[0][s] = 0;
    for (int i =  1; i <= n-1; i++) {
        for (int u = 0; u < n; u++) {
            D[i][u] = D[i-1][u];
        }
        for (int e  =0; e < adj.size(); e++) {
            if (D[i][get<2>(adj[e])] > D[i-1][get<1>(adj[e])]  + get<0>(adj[e]) ) {
                D[i][get<2>(adj[e])] = D[i-1][get<1>(adj[e])]  + get<0>(adj[e]);
                PREV[get<2>(adj[e])] = get<1>(adj[e]);
            }
        }
    }

    

    for (int u = 0; u < n; u++) {
        dist[u] = D[n-1][u];
    }
    
}
int main() {
    
    cin >> n;
    vector<tuple<int,int,int>> adj;
    //weight start stop
    D.resize(n , vector<int>(n+1 , 0));
    PREV.resize(n);
    dist.resize(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int length; cin >> length;
            if (i == j) {
                adj.push_back({0 , i , j});
            } else if (length != -1) {
                adj.push_back({length , i , j});
            }
        }
    }

    bellman_ford(adj , 0);

    int ans = *max_element(dist.begin() , dist.end());

    cout << ((ans == 1000000000) ? -1 : ans) ;


}