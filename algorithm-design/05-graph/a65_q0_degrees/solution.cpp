#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> matrix;
int main() {
    std::ios_base::sync_with_stdio(false);std::cin.tie(0);
    
    int n; cin >> n;
    matrix.resize(n , vector<int>(n));
    for (int i = 0 ; i < n; i++) {
        for (int j = 0; j < n ;j++) {
            cin >> matrix[i][j]; //row col
        }
    }
    vector<int> k(n , 0);
    int max_deg = 0;
    for (int i = 0 ;i < n ;i++) {
        int node = 0;
        for (int j = 0; j < n ;j++) {
            node += matrix[i][j];
        }
        max_deg = max(max_deg , node);
        k[node] += 1; 
    }
    
    for (int i  =0 ; i <= max_deg; i++) {
        cout << k[i] << " ";
    }
}