// E04  E. 字串處理
// 題目：找出子字串所有出現的位置。
// 範例輸入：
//   abab ab
// 預期輸出：
//   0 2

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;
    size_t p = s.find(t);
    while (p != string::npos) {
        cout << p << " ";
        p = s.find(t, p + 1);
    }
    cout << "\n";

    return 0;
}
