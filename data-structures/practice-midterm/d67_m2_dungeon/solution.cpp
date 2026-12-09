#include <bits/stdc++.h>
using namespace std;

int main() {
     ios_base::sync_with_stdio(false); cin.tie(0);
    int N , D , T , Z;
    cin >> N >> D >> T >> Z;
    /*
    N = จำนวนจอมมาร
    D = จำนวนดันเจี้ยนทั้งหมด
    T = ค่าพลังเริ่มต้น
    Z = จำนวนชนิดไอเท็ม
    */
   vector<vector<int>> dungeon(Z);
    for (int i = 0; i < D ;i++) {
        int t , z;
        cin >> t >> z;
        dungeon[z].push_back(t);
    }

    for (auto &e : dungeon) {
        //e = vector
        sort(e.begin() , e.end() , greater<int>()); //เรียงมากไปน้อย
    }
    


    vector<vector<int>> ItemToKill;
    for (int i = 0 ; i < N; i++) {
        vector<int> item_to_kill;
        int q; cin >> q;
        for (int j = 0; j < q; j++) {
            int item; cin >> item;
            item_to_kill.push_back(item);
        }
        sort(item_to_kill.begin() , item_to_kill.end());
        ItemToKill.push_back(item_to_kill);
    }

    int count = 0;
    for (auto &e : ItemToKill) {
        //e = รายการไอเท็มที่จอมมารต้องใช้ vector<int>
        //each e  = int item
        vector<int> ITEM;
        for (auto &item : e) {
            if (!dungeon[item].empty() && T - dungeon[item].back() >= 0) {
                T -= dungeon[item].back();
                dungeon[item].pop_back();
                ITEM.push_back(item);
            } else if (!dungeon[item].empty() && T - dungeon[item].back() < 0) {
                cout << count;
                return 0;
            }
        }

        if (e == ITEM) {
            count++;
        } else if (e != ITEM) {
            break;
        }

        

    }

    cout << count;

}