// C07  C. 小數、截斷、四捨五入
// 題目：避免印出 -0.00。
// 範例輸入：
//   -0.001
// 預期輸出：
//   0.00

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    cin >> a;
    printf("%.2f\n", fabs(a));

    return 0;
}
