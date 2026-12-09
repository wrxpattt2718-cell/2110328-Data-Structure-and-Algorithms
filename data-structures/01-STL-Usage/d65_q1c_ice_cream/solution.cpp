#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); 
    
    int n , m, start;
    cin >> n >> m >> start;

    vector<long long> cum;
    cum.push_back(start);
    int rate = start;
    vector<pair<int,int>> changes(n);
    for (int i = 0; i < n;i++) {
        cin >> changes[i].first >> changes[i].second;
    }
    sort(changes.begin() , changes.end());

    for (auto &[a,s] : changes) {
        while (cum.size() < size_t(a)) {
            cum.push_back(rate + cum.back());
        }
        rate = s;
        cum.push_back(rate + cum.back());
    }

    for (int j = 0; j < m; j++) {

        long long p; int x;
        cin >> p >> x;

        while (cum.size()-1 < size_t(x)) { //ขยาย cum ไปจนถึงวันที่ x
            cum.push_back(rate + cum.back());
        }

        if (cum[x] >= p) { //ซื้อได้ก่อนโดนหลอก
            auto it = lower_bound(cum.begin() , cum.end(), p);
            cout << it - cum.begin() << " ";
        } else {
            //โดนหลอก ต้องการ cum[d] >= cum[x] + P

            //เพิ่มไปเรื่อยๆจนกว่าจะซื้อพอ
            while (cum.back() < cum[x]+p) {
                cum.push_back(rate+cum.back());
            }

            auto it = lower_bound(cum.begin() , cum.end(), cum[x]+p);
            cout << it - cum.begin() << " ";
        }
    }


}