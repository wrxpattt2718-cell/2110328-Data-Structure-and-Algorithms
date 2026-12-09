#include <bits/stdc++.h>
using namespace std;
void perm_kn_replace(vector<int> &sol , int len , int k , int a) {
    if (len < k) { 
        for (int i = 0; i < 2; i++) {
            sol[len] = i;
            perm_kn_replace(sol , len+1 , k , a);
        }
    } else if (count(sol.begin() , sol.end() , 1) == a) {
        for (auto &x : sol) cout << x;
        cout << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int a , b;
    cin >> a >> b;
    vector<int> sol(b);
    perm_kn_replace(sol , 0 , b , a);
}