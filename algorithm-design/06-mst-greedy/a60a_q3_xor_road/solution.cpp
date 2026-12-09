#include <bits/stdc++.h>
using namespace std;
vector<int> p;
int findset(int x) {
    if (p[x] == -1) return x;

    p[x] = findset(p[x]);
    return p[x];
}

void unionset(int x , int y) {
    int s1 = findset(x);
    int s2 = findset(y);
    p[s1] = s2;
}


unsigned long long kruskal(vector<tuple<int,int,int>> &adj) {

    sort(adj.begin() , adj.end());
    reverse(adj.begin() , adj.end());
    unsigned long long sum = 0;

    for (int i =0; i < adj.size(); i++) {
        if (findset(get<1>(adj[i])) != findset(get<2>(adj[i]))) {
            sum += get<0>(adj[i]);
            unionset(get<1>(adj[i]) , get<2>(adj[i]));
        }
    }

    return sum;
}

int main() {
    int n; cin >> n;
    p.resize(n , -1);
    vector<int> node;
    for (int i = 0; i < n; i++) {
        int vertex; cin >> vertex;
        node.push_back(vertex);
    }

    vector<tuple<int,int,int>> adj;
    for (int i = 0; i < node.size(); i++) {
        for (int j = i + 1; j < node.size(); j++) {
            adj.push_back({node[i]^node[j] , i , j});
        }
    }

    cout << kruskal(adj);
}