// F01  F. STL 容器與演算法
// 題目：二維 vector 初始化成 0。
// 範例輸入：
//   2 3
// 預期輸出：
//   0 0 0
//   0 0 0

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r, c;
    cin >> r >> c;
    vector<vector<int>> v(r, vector<int>(c, 0));
    for (vector<int> &row : v) { 
        for (int &c : row) cout << c <<  " ";
        cout << "\n";
    }

    return 0;
}
