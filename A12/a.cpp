// A12  A. 輸入讀法
// 題目：把整數組回字串：用 stringstream 輸出 "3-14"。
// 範例輸入：
//   3 14
// 預期輸出：
//   3-14

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    stringstream ss;
    ss << a << '-' << b;
    cout << ss.str() << "\n";

    return 0;
}
