// A10  A. 輸入讀法
// 題目：先讀 R C，再讀 R 行字元地圖，輸出 # 的數量。
// 範例輸入：
//   2 3
//   #.#
//   .##
// 預期輸出：
//   4

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int R, C;
    cin >> R >> C;
    vector<string> v(R);
    for( string &s : v ) cin >> s;
    int sum = 0;
    for( string &s : v) for (char c : s) if (c == '#') sum++;
    cout << sum << "\n";

    return 0;
}
