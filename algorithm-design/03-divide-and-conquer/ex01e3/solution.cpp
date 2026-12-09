#include <bits/stdc++.h>
using namespace std;

int bsearch(vector<int> &v , double k , int left , int right) {
    int mid = (left + right)/2;
    
    
    if (v[mid] == k) {
        return k;
    }
    if (k > v[mid] && k < v[mid+1]) {
        return v[mid];
    }
    
    if (v[mid] < k) {
        return bsearch(v , k , mid+1 , right);
    } else if (v[mid] > k) {
        return bsearch(v , k , left , mid-1);
    }

    if (left > right) return -1;
}

int main() {
    int n , m; cin >> n >> m;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int num; cin >> num;
        v.push_back(num);
    }
    for (int i = 0; i < m; i++) {
        double k; cin >> k;

        if (k < v[0]) {
            cout << -1 << "\n";
        } else if (k > v.back()) {
            cout << v.back() << "\n";
        } else {
            int left = 0;
            int right = v.size()-1;
            cout << bsearch(v , k , left , right) << "\n";

            

        }
    }
}