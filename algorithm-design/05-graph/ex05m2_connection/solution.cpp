#include <bits/stdc++.h>
using namespace std;
int bfs(int a , vector<vector<int>> &adj , int k) {
    vector<int> dist(adj.size() , -1);
    queue<int> q;
    q.push(a);
    dist[a] = 0;
    int cnt = 1; //ตัวต้นอีกหนึ่ง
    while (q.size() > 0) {
        int u = q.front(); //u = a = vertex
        q.pop();
        for (int i = 0 ; i < adj[u].size(); i++) {
            if (dist[adj[u][i]] == -1) {
                dist[adj[u][i]] = dist[u] + 1;
                q.push(adj[u][i]);
                if (dist[adj[u][i]] <= k) {
                    cnt++;
                }
            }
        }
    }

    return cnt;


}
int main() {
    int n , e , k; cin >> n >> e >> k;
    vector<vector<int>> adj(n);
    for (int i = 0 ; i < e; i++) {
        int e1 , e2;
        cin >> e1 >> e2;
        adj[e1].push_back(e2);
        adj[e2].push_back(e1);
    }
    int count = 0;
    for (int i = 0 ; i < adj.size(); i++) {
        //i = vertex
        count = max(count , bfs(i , adj , k));
    }
    cout << count;
    
}