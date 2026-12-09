#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    set<int> nums;
    for (int i = 0; i < n; i++) {
        int number; cin >> number;
        if (number <=0) {
          cout << "NO";
          return 0;
        }
        nums.insert(number);
    }

    auto ub = upper_bound(nums.begin() , nums.end() , n);
    
    if (ub != nums.end()) {
        cout << "NO";
        return 0;
    }
    
    if (nums.size() == n) {
        cout << "YES";
    } else {
        cout << "NO";
    }
}