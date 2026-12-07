// F02  F. STL 容器與演算法
// 題目：map 計數後依 key 順序輸出（C++14 寫法）。
// 範例輸入：
//   b a b
// 預期輸出：
//   a 1
//   b 2

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<string, int> mp;
    string k;
    while (cin >> k) {
        mp[k]++;
    }
    for (pair<string, int> p : mp) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
