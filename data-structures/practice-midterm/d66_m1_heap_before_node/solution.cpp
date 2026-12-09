#include <bits/stdc++.h>
using namespace std;
bool check_descendant(int i , int m) {
    //i is descendant of m
    if (i == m) {
        return true;
    } else if (i > m) {
        return check_descendant((i-1)/2 , m);
    }   

    return false;
}

int main() {
    int n , m;
    cin >> n >> m;
    vector<int> result;
    for (int i = 0; i < n; i++) {
        if (check_descendant(i , m) == false) {
            result.push_back(i);
        }
    }
    if (m == 0) {
        cout << 0;
        return 0;
    } else {
        cout << result.size() << "\n";
        for (auto &e : result) {
            cout << e << " ";
        }
    }
}