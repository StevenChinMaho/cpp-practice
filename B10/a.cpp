// B10  B. printf 格式碼
// 題目：scanf 讀 double，再用 printf 印 2 位小數。
// 範例輸入：
//   2.5
// 預期輸出：
//   2.50

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double d;
    scanf("%lf", &d);
    printf("%.2f\n", d);

    return 0;
}
