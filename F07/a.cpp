// F07  F. STL 容器與演算法
// 題目：網格 BFS 模板：從 (0,0) 走到右下角的步數。
// 範例輸入：
//   3 3
//   ...
//   .#.
//   ...
// 預期輸出：
//   4

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r, c;
    cin >> r >> c;
    vector<vector<char>> maze(r, vector<char>(c));
    for (auto &row : maze) for (char &i : row) cin >> i;
    
    queue<pair<int, int>> q;
    q.push(make_pair(0, 0));
    
    int dx[] = {1, 0, -1, 0};
    int dy[] = {0, 1, 0, -1};
    //          r  d  l   u

    vector<vector<int>> route(r, vector<int>(c, -1));
    route[0][0] = 0;

    while (!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 0 && nx < c && ny >= 0 && ny < r && maze[ny][nx] == '.' && route[ny][nx] == -1) {
                q.push(make_pair(ny, nx));
                route[ny][nx] = route[y][x] + 1;
            }
        }
        q.pop();
    }
//    for (auto &row : route) {
//        for (int &i : row) {
//            cout << i;
//        }
//        cout << "\n";
//    }
    cout << route[r-1][c-1] << "\n";

    return 0;
}
