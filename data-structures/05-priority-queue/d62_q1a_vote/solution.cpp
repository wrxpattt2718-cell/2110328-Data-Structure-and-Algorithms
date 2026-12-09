#include <bits/stdc++.h>
using namespace std;
int main() {
    int n , k; cin >> n >> k;

    
    map<string,int> data;
    vector<pair<int,string>> result;
    for (int i = 0; i < n;i++) {
        string name; cin >> name;
        data[name] += 1;
    }
    
    for (auto &e : data) {
        result.push_back({e.second, e.first});
    }

    sort(result.begin() , result.end());



    for (auto it = --result.end(); it >= result.begin(); it--) {
        k--;
        if (k == 0) {
            cout << (*it).first;
            return 0;
        } else if (it == result.begin()) {
            cout << (*it).first;
            return 0;
        }
        
    }
}