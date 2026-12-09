#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , k, v; cin >> n >> k >> v;
    
    list<int> beads;

    for (int i = 0; i < n; i++) {
        int a; cin >> a;
        beads.push_back(a);
    }

    auto pos = beads.begin();
    for (int i = 0; i < k ; i++) ++pos;
    // check points at the newly inserted bead
    auto check = beads.insert(pos , v); //insert v

    //explosion

    while (beads.size() >= 3) {
        if (check == beads.end()) {
            if (beads.empty()) {
                break;
            }
            check = prev(beads.end());
        }
        int color = *check;


        //หาขอบเขตซ้ายของกลุ่มลูกปัดสีเดียวกัน
        auto left = check;
        while (left != beads.begin()) {
            auto previt = prev(left);
            if (*previt == color) {
                left = previt;
            } else {
                break;
            }
        }

        //หาขอบเขตขวาของกลุ่มลูกปัดสีเดียวกัน
        auto right = check;
        while (right != beads.end()) {
            auto nextit = next(right);
            if (*nextit == color) {
                right = nextit;
            } else {
                break;
            }
        }

        //นับจำนวนลูกปัดในกลุ่ม
        int count = 0;
        for (auto it = left; it != next(right); ++it) count++;

        if (count >= 3) {
            bool WasAtBegin = (left == beads.begin()); //ระเบิดที่ต้น
            auto nextpos = beads.erase(left , next(right));
            if (beads.empty()) {
                break;
            } else if (WasAtBegin) {
                check = beads.begin();
            } else if (nextpos != beads.begin()) { //ไม่ได้ระเบิดที่ต้น ส่วนที่เหลือมารวมกัน
                check = prev(nextpos);
            } else {
                check = beads.begin();
            }
        } else {
            break;
        }
    }


    if (beads.empty()) {
        return 0;
    } else {
        for (int bead : beads) {
            cout << bead << " ";
        }
    }
}