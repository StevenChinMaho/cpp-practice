// B09  B. printf 格式碼
// 題目：寬度由變數決定：用 %*d。
// 範例輸入：
//   6 42
// 預期輸出：
//       42

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w, x;
    scanf("%d %d", &w, &x);
    printf("%*d\n", w, x);


    return 0;
}
