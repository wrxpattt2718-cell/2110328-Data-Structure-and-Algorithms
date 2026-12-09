#include <bits/stdc++.h>
using namespace std;
int n;
bool floyd_warshall(vector<vector<double>> &R , vector<vector<double>> &dist) {
    for (int i  =0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                dist[i][j] = 1;
            } else {
                dist[i][j] = R[i][j];
            }
        }
    }
    for (int k  = 0 ; k < n; k++) {
        for (int i  = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                dist[i][j] = max(dist[i][j],dist[i][k] * dist[k][j]);
            }
        }
    }

    for (int i  =0; i < n; i++) {
        if (dist[i][i] > 1) return false;
    }

    return true;
}

int main() {
    int k; cin >> k;

    for (int round = 0; round < k; round++) {
        vector<vector<double>> R;
        vector<vector<double>> dist;
        cin >> n;
        R.resize(n , vector<double>(n));
        dist.resize(n , vector<double>(n));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j  < n; j++) {
                cin >> R[i][j];
            }
        }
        if (floyd_warshall(R , dist) == false) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }



}