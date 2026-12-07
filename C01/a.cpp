// C01  C. 小數、截斷、四捨五入
// 題目：四捨五入到小數 2 位（兩種寫法）。
// 範例輸入：
//   2.71828
// 預期輸出：
//   2.72
//   2.72

#include <bits/stdc++.h>
using namespace std;

int main() {
//    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double d;
    scanf("%lf", &d);
    printf("%.2f\n", d);
    cout << fixed << setprecision(2) << d << "\n";

    return 0;
}
