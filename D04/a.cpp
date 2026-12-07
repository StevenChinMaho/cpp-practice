// D04  D. 進制輸入輸出
// 題目：讀入 16 進位、8 進位數字（scanf）。
// 範例輸入：
//   1A 17
// 預期輸出：
//   26 15

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    scanf("%x %o", &a, &b);
    printf("%d %d\n", a, b);

    return 0;
}
