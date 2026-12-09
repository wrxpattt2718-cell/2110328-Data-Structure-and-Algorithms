#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n , q; cin >> n >> q;
    vector<pair<int,int>> arr; //data กี่ตัว
    for (int i = 0 ; i < n; i++) {
        int x , c; cin >> x >> c;
        arr.push_back({x,c});
    }

    sort(arr.begin() , arr.end());

    vector<int> sum(arr.size());
    for (int i =0; i < n; i++) {
        if (i != 0) sum[i] = sum[i-1];
        sum[i] += arr[i].second;
    }


    for (int i = 0; i < q; i++) {
        int idx; cin >> idx;

        auto it = lower_bound(sum.begin() , sum.end() , idx) - sum.begin();
        cout << arr[it].first << endl;
        
    }
}