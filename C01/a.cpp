// C01  C. 小數、截斷、四捨五入
// 題目：四捨五入到小數 2 位：先用 printf 寫一次，再刪掉改用 cout 寫一次（不要同時留著）。
// 範例輸入：
//   2.71828
// 預期輸出：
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
