#include <bits/stdc++.h>
using namespace std;

bool check_parent(int a , int son_parent) {
    if (son_parent == a) {
        return true;
    } else if (son_parent > a) {
        return check_parent(a , (son_parent-1)/2);
    }
    return false;
}

void binary_heap(int a , vector<pair<int,int>> &parent , vector<int> &result) {
    for (auto it = parent.begin(); it != parent.end(); it++) {
        if (check_parent(a , (*it).second)) {
            result.push_back((*it).first);
        }
    }
}

int main() {
    int n , a;
    cin >> n >> a;
    vector<pair<int,int>> parent; //first = son , seocnd = parent
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            parent.push_back({i , (i-1)/2});
        }
    }
    vector<int> result;
    result.push_back(a);

    binary_heap(a , parent , result);
    cout << result.size() << endl;
    for (auto &e : result) {
        cout << e << " ";
    }

}