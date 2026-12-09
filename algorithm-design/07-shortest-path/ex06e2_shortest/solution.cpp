#include <bits/stdc++.h>
using namespace std;
int n , e , s;
vector<int> dist;
vector<int> PREV;
bool cycle = false;
void bellman_ford(vector<tuple<int,int,int>> &edges , int s) {
    for (int u = 0; u < n; u++) {
        dist[u] = 1000000000;
        PREV[u] = -1;
    }

    dist[s] = 0;
    for (int i = 1; i <= n-1; i++) {
        for (int j = 0; j < edges.size(); j++) {
            if (dist[get<2>(edges[j])] > dist[get<1>(edges[j])] + get<0>(edges[j])) {
                
                dist[get<2>(edges[j])] = dist[get<1>(edges[j])] + get<0>(edges[j]);
                PREV[get<2>(edges[j])] = get<1>(edges[j]);
            }
        }
    }
    for (int i = 0; i < edges.size(); i++) {
        if (dist[get<2>(edges[i])] > dist[get<1>(edges[i])] + get<0>(edges[i])) {
            cycle = true;
            return;
        }
    }

    return;
}
int main() {
    
    cin >> n >> e >> s;
    dist.resize(n);
    PREV.resize(n);
    vector<tuple<int,int,int>> edges;
    //weight from to
    for (int i = 0; i < e; i++) {
        int from , to , weight;
        cin >> from >> to >> weight;
        edges.push_back(make_tuple(weight , from , to));
    }
    bellman_ford(edges , s);
    if (cycle == true) {
        cout << -1;
        return 0;
    }

    for (auto &e : dist) {
        cout << e << ' ';
    }
}