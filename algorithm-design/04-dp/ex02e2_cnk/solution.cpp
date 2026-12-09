#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> table;
long long Cnk(int n , int k) {
    if (n == k || k == 0) {
        return 1;
    }
    if (table[n][k] != -1) return table[n][k];

    table[n][k] = Cnk(n-1,k-1) + Cnk(n-1 , k);
    return table[n][k];
}
int main() {
    int n , k; cin >> n >> k;
    table.resize(31 , vector<int>(31 , -1));
    cout << Cnk(n,k);
}