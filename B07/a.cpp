// B07  B. printf 格式碼
// 題目：科學記號 %e 與自動格式 %g。
// 範例輸入：
//   12345.678
// 預期輸出：
//   1.234568e+04 12345.7

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    scanf("%lf", &a);
    printf("%e %g\n", a, a);

    return 0;
}
