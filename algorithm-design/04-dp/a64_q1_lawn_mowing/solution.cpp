#include <bits/stdc++.h>
using namespace std;
vector<long long> A , prefix;
int n , m , k;
long long getCost(int l , int r) {
    return (prefix[r+1] - prefix[l]) + (long long)(r - l + 1)*k;
}
long long solve(int start , int budget) {
    int left = start , right = n-1 , bestend = start-1;

    while (left <= right) {
        int mid = (left+right)/2;
        if (getCost(start , mid) <= budget) {
            bestend = mid;
            left = mid+1;
        } else {
            right = mid-1;
        }
    }

    return (bestend < start) ? 0 : (prefix[bestend+1] - prefix[start]);
            //bestend < start --> เกินงบแต่แรก
}
int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);

    cin >> n >> m >> k; //k = ค่าเหนื่อย
    A.resize(n);
    prefix.resize(n+1);
    prefix[0] = 0;
    for (int i = 0; i < n ; i++) {
        cin >> A[i]; // grass
        prefix[i+1] = prefix[i] + A[i];
    }

    for (int i = 0 ; i < m; i++) {
        int a; long long b;
        cin >> a >> b;
        cout << solve(a,b) << "\n";
    }
}