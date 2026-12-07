// C05  C. 小數、截斷、四捨五入
// 題目：正整數除法無條件進位。
// 範例輸入：
//   7 2
// 預期輸出：
//   4

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    cout << (a + b - 1) / b << "\n";

    return 0;
}
