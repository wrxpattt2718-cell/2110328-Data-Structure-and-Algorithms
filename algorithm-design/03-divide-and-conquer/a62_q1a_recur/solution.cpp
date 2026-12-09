#include <bits/stdc++.h>
using namespace std;

void H(vector<vector<int>> &matrix , int a , int b , int top , int bottom , int left , int right) {
    if (a == 0) {
        matrix[top][left] = b;
        return;
    }
    int midRow = (top+bottom)/2;
    int midCol = (left + right)/2;

    H(matrix , a-1 , b , top , midRow , left , midCol); // Q1
    H(matrix , a-1 , b-1 , top , midRow , midCol , right);// Q2
    H(matrix , a-1 , b+1 , midRow , bottom , left , midCol); // Q3
    H(matrix , a-1 , b , midRow , bottom , midCol , right); // Q4

    return;
}

int main() {
    int a , b; cin >> a >> b;
    int n = 1 << a;
    vector<vector<int>> matrix(n , vector<int>(n));

    H(matrix , a , b , 0 , n , 0 , n);
    //cout << matrix.size() << endl;
    for (auto &e : matrix) {
        //e = vector<int>
        for (auto &c : e) {
            cout << c << " ";
        }
        cout << "\n";
    }
}