#include <bits/stdc++.h>
using namespace std;



int main() {
    int n , m; cin >> n >> m;
    vector<int> A;
    for (int i = 0; i < n; i++) {
        int val; cin >> val;
        A.push_back(val);
    }

    vector<int> K;
    for (int i  = 0; i < m;i++) {
        int k; cin >> k;
        K.push_back(k);
    }

    for (auto &e : K) {
        int count = 0;
        auto temp = find(A.begin() , A.end() , e);
        for (auto it = A.begin(); it != temp; it++) {
            if (*it > e) count++;
        }
        cout << count << "\n";
    }
}