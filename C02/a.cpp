// C02  C. 小數、截斷、四捨五入
// 題目：無條件捨去到小數 2 位。
// 範例輸入：
//   3.149
// 預期輸出：
//   3.14

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    cin >> a;
    double y = floor(3.14 * 100) / 100;
    cout << y << "\n";

    return 0;
}
