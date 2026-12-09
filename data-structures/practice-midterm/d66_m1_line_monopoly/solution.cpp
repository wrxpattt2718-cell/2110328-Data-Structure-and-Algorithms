#include <bits/stdc++.h>
using namespace std;

void insert_data(set<pair<int,int>> &result , pair<int,int> ab) {
    int a = ab.first , b = ab.second;
    auto it = result.lower_bound({a,b}); // ช่วงแรกที่ start ≥ a

    if (it != result.begin()) {
        auto tmp = it; tmp--;

        if (tmp->second + 1 >= a) { // ช่วงก่อนหน้ายื่นมาถึงเรา [5,10] [7,37] --> 10+1 >= 7
            it = tmp; // เริ่มรวมจากช่วงก่อนหน้า
        }
    }


    while (it != result.end() && it->first <= b + 1) {
        a = min(a , it->first); //ขยายซ้าย
        b = max(b , it->second); //ขยายขวา
        it = result.erase(it); //ลบช่วงเก่า
    }
    result.insert({a,b});
}
int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n; cin >> n;
    set<pair<int,int>> result;
    for (int i = 0; i < n; i++) {
        int order; cin >> order;

        if (order == 1) {
            int a,b; cin >> a >> b;
            result.insert({a,b});

            insert_data(result , {a,b});
        } else if (order == 2) {
            cout << result.size() << "\n";
        }
    }

}



