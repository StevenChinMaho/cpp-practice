// C09  C. 小數、截斷、四捨五入
// 題目：浮點數比較相等。
// 範例輸入：
//   （無）
// 預期輸出：
//   equal

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a = 0.1 + 0.2, b = 0.3;
    cout << ((fabs(a - b) < 1e-9) ? "equal" : "not equal") << "\n";

    return 0;
}
