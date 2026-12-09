#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n , m; cin >> n >> m;
    map<long long , long long> son_fater;
    for (int i = 0; i < n; i++) {
        long long son , father;
        cin >> father >> son;
        son_fater[son] = father;
    }

    for (int i = 0; i < m;i++) {
        long long first , second;
        cin >> first >> second;
        if (first != second && son_fater.find(first) != son_fater.end() && son_fater.find(second) != son_fater.end() && son_fater.find(son_fater[first]) != son_fater.end() && son_fater.find(son_fater[second]) != son_fater.end()   && son_fater[son_fater[first]] == son_fater[son_fater[second]]) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
}