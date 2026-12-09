#include <bits/stdc++.h>
using namespace std;
void dfs_cc(int a , vector<vector<int>> &adj , vector<int> &visited , int cc_num) {
    visited[a] = cc_num;
    for (int i = 0; i < adj[a].size(); i++) {
        //i = idx each vertex that adj with a
        if (visited[adj[a][i]] == 0) {
            dfs_cc(adj[a][i] , adj , visited , cc_num);
        }
    }
}

vector<int> cc(vector<vector<int>> &adj) {
    int cc_num = 0;
    vector<int> visited(adj.size() , 0);
    for (int i = 0 ; i < adj.size(); i++) {
        if (visited[i] == 0) {
            cc_num += 1;
            dfs_cc(i , adj , visited , cc_num);
        }
    }

    return visited;
}

int main() {
    int v , e;
    cin >> v >> e;
    //visited[vertex] = เลขแบ่งกลุ่ม
    vector<vector<int>> adj(v);
    for (int i = 0; i < e; i++) {
        int a , b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visit = cc(adj);
    int j = 0; // vertex
    map<int,vector<int>> linear;
    for (auto &e : visit) {
        //e = cc_num
        linear[e].push_back(j++);
    }

    int count = 0;
    for (auto &e : linear) {
        //e.first = cc_num
        if (e.second.size() == 1) {
            count++;
            continue;
            //มีแค่ 1 ปมในกลุ่มนั้น
        }

        //กรณีมีหลายปม และ ต้องมีแค่ 2 ปมที่ดีกรี 1 คือหัวท้าย และ เช็กว่าไม่มีปมแยกเกิน 2 ทาง
        int deg1 = 0;
        bool valid = true;
        for (auto &s : e.second) {
            //e.second = vector<int> s = 0 1 2
            if (adj[s].size() == 1) {
                deg1++;
            } else if (adj[s].size() > 2) {
                valid = false;
                break;
            }
         }

         if (valid && (deg1 == 2)) {
            count++;
         }
    }

    cout << count;
}