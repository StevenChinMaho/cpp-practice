// C04  C. 小數、截斷、四捨五入
// 題目：四捨五入到整數。
// 範例輸入：
//   2.5 -2.5
// 預期輸出：
//   3 -3

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a, b;
    cin >> a >> b;
    printf("%.0f %.0f\n", round(a), round(b));

    return 0;
}
