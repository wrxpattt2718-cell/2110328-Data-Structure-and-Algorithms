#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n , m , k; cin >> n >> m >> k;
    vector<int> N;
    vector<int> M;
    vector<int> result;
    for (int i = 0 ; i < n;i++) {
        int Ni; cin >> Ni;
        N.push_back(Ni);
    }
    sort(N.begin() , N.end());
    for (int i = 0; i < m;i++) {
        int Mi; cin >> Mi;
        M.push_back(Mi);
    }
    for (auto itr = M.begin(); itr != M.end(); itr++) {
        int count;
        auto lb = lower_bound(N.begin() , N.end() , *itr - k);
        auto ub = --upper_bound(N.begin() , N.end() , *itr + k);

        count = (ub - N.begin()) - (lb - N.begin()) + 1;
        result.push_back(count);
    }

    for (auto &e : result) {
        cout << e << " ";
    }
}