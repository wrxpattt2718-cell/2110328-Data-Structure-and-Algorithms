#include <bits/stdc++.h>
using namespace std;

int main() {
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); 
    int n , m; cin >> n >> m;
    set<pair<int,int>> print;

    for (int i = 0; i < n; i++) {
        int year_print; int month_print;
        cin >> year_print >> month_print;
        print.insert({year_print , month_print});
    }

    for (int i = 0 ; i < m;i++) {
        int year , month;
        cin >> year >> month;
        auto lb = --print.lower_bound({year, month});

        if ( make_pair(year , month) < *print.begin() ) {
            cout << -1 << " " << -1 << " ";
            continue;
        }
        if (print.find({year , month}) != print.end()) {
            cout << 0 << " " << 0 << " ";
        } else {
            cout << (*lb).first << " " << (*lb).second << " ";
        }
    }
}