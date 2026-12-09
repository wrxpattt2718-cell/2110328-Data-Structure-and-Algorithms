#include <bits/stdc++.h>
using namespace std;
void perm_kn_replace(string &sol , int len , int length , int k , string check) {
    

    if (len < length) {
        for (int i = 0; i < 2; i++) {
            sol[len] = i + '0';
            perm_kn_replace(sol , len+1 , length , k , check);
        }
        
    } else if (sol.find(check) != string::npos) {
        
        for (auto &x : sol) cout << x;
        cout << "\n";
        
    }
}
//bit 1 >= k

int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n , k; cin >> n >> k;
    string sol(n, '0'); // ได้ string ความยาว n ที่ทุกตัวเป็น '0' เช่น "0000"

    string check = "";
    for (int i = 0; i < k; i++) check += "1";
    perm_kn_replace(sol , 0 , n , k , check);

}