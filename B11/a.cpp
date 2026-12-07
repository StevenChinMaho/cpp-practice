// B11  B. printf 格式碼
// 題目：scanf 用 %*d 跳過中間那個數。
// 範例輸入：
//   5 99 7
// 預期輸出：
//   12

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    scanf("%d %*d %d", &a, &b);
    printf("%d\n", a + b);

    return 0;
}
