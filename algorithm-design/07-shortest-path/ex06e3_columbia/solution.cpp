#include <bits/stdc++.h>
using namespace std;


int main() {
    int R , C; cin >> R >> C;
    vector<vector<int>> grid(R , vector<int>(C));
    for (int i  =0; i < R; i++) {
        for (int j  = 0; j < C; j++) {
            cin >> grid[i][j];
        }
    }
    vector<vector<int>> dist(R , vector<int>(C , 1000000000));

    set<tuple<int,int,int>> S;
    //tuple --> distance row col
    dist[0][0] = 0; //start
    S.insert({0,0,0});

    int dx[] = {-1,1,0,0}; //ซ้าย ขวา
    int dy[] = {0,0,-1,1}; // บน ล่าง

    while (!S.empty()) {
        tuple<int,int,int> dxy = *S.begin();
        S.erase(dxy);
        int d = get<0>(dxy) , x = get<1>(dxy) , y = get<2>(dxy);
        if (d > dist[x][y]) continue; //มากกว่าของเก่า ก็ไม่ต้องสนใจเพราะต้องการสั้นสุด
        
        for (int i  =0; i < 4; i++) { //วน 4 รอบ ขึ้น ลง ซ้าย ขวา
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < R && ny >= 0 && ny < C) { //พิกัดใหม่อยู่ในขอบเขต
                int newDist = dist[x][y] + grid[nx][ny]; //คำณวนระยะทางใหม่ เมื่อเดินจากช่องปัจจุบัน (x, y) ไปยังช่องเพื่อนบ้าน (nx, ny)
                if (newDist < dist[nx][ny]) { //ระยะทางใหม่ที่เพิ่งคำนวณได้ มันสั้นกว่า (ถูกกว่า) ระยะทางที่เคยบันทึกไว้สำหรับช่องเพื่อนบ้าน
                    if (S.find({dist[nx][ny] , nx , ny}) != S.end()) {
                        S.erase({dist[nx][ny] , nx , ny});
                    }

                    dist[nx][ny] = newDist;
                    S.insert({newDist , nx , ny});
                }
            }
        }

    }



    for (int i  = 0; i < R; i++) {
        for (int j = 0 ;j < C; j++) {
            cout << dist[i][j] << " ";
        }
        cout << "\n";
    }
}