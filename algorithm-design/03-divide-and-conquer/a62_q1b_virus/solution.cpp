#include <bits/stdc++.h>
using namespace std;

bool isValidVirus(vector<int> &virus , int k) {
    if (k == 1) {
        return (virus.size() == 2 && virus[0] == 0 && virus[1] == 1);
    }

    int halfSize = virus.size()/2;
    vector<int> left(virus.begin() , virus.begin() + halfSize);
    vector<int> right(virus.begin() + halfSize , virus.end());

    //ไม่กลายพันธุ์
    if (isValidVirus(left , k-1) && isValidVirus(right , k-1)) {
        return true;
    }

    //mutation
    vector<int> revLeft = left;
    reverse(revLeft.begin() , revLeft.end());
    if (isValidVirus(revLeft , k-1) && isValidVirus(right , k-1)) {
        return true;
    }


    return false;
}
int main() {
    int n , k; cin >> n >> k;
    int size = 1 << k;
    for (int i = 0; i < n; i++) {
        vector<int> virus;
        for (int i = 0; i < size ;i++) {
            int code; cin >> code;
            virus.push_back(code);
        }
        if (isValidVirus(virus , k)) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
        
    }
}