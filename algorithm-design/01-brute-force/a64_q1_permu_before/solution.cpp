#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int>> ab;
vector<bool> used(21 , false);
void perm(int n , vector<int> &sol , int len , vector<bool> &used) {
    if (len < n) {
        for (int i = 0; i < n; i++) {
            if (used[i] == false) {
                // 1. เช็คกฎจาก vector<pair> ab 
                bool can_place = true;
                for (auto &p : ab) {
                    // ถ้าเรากำลังจะวาง p.second แต่ p.first ยังไม่ถูกใช้
                    if (p.second == i && used[p.first] == false) {
                        can_place = false;
                        break; // เจอข้อผิดปุ๊บ หยุดเช็คเลย
                    }
                }
                
                // 2. ถ้าวางไม่ได้ ให้ข้ามเลข i นี้ไปเลย
                if (!can_place) {
                    continue; 
                }

                used[i] = true; //วางได้
                sol[len] = i;
                perm(n , sol , len+1 , used);
                used[i] = false;
                
            }
        }
    } else {
        for (auto &x : sol) cout << x << " ";
        cout << "\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n , m; cin >> n >> m;

    int i = 0;
    while (i < m) {
        int a , b;
        cin >> a >> b;
        ab.push_back({a,b});
        i++;
    }
    vector<int> sol(n);
    perm(n , sol , 0 , used);
}