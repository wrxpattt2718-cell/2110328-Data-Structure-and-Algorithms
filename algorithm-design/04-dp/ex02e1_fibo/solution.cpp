#include <bits/stdc++.h>
using namespace std;
vector<int> table;
int fibo(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    if (table[n] != -1) return table[n]; //เคยทำไปแล้ว

    table[n] = fibo(n-1) + fibo(n-2); //จำค่าไว้
    return table[n];
}

int main() {
    int n; cin >> n;
    table.resize(46 , -1);
    cout << fibo(n);
}