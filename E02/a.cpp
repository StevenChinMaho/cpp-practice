// E02  E. 字串處理
// 題目：判斷回文。
// 範例輸入：
//   level
// 預期輸出：
//   yes

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    string rs(s.rbegin(), s.rend());
    cout << ((s == rs) ? "yes\n" : "no\n");

    return 0;
}
