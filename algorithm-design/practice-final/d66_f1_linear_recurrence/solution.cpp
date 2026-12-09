#include <bits/stdc++.h>
using namespace std;
int k , n;
vector<long long> c;
vector<long long> a;
const long long MOD = 32717;
vector<long long> DP;

long long R(int n) {
    if (n < k) return a[n];

    if (DP[n] != -1) {
        return DP[n];
    } else {

        long long sum = 0;

        for (int i  = 1; i <= k ;i++) {
            sum += ((c[i-1]%MOD)*(R(n-i)%MOD))%MOD;
            
        }

        sum = sum%MOD;
        DP[n] = sum;
        return DP[n];

    }
}
int main() {
    cin >> k >> n;
    DP.resize(n+1 , -1);
    for (int i  = 0; i < k; i++) {
        long long ci;
        cin >> ci;
        c.push_back(ci);
    }

    for (int i  =0; i < k; i++) {
        long long ai;
        cin >> ai;
        a.push_back(ai);
    }

    cout << R(n);
}