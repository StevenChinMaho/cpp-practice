// D02  D. 進制輸入輸出
// 題目：加上 0x / 0 前綴。
// 範例輸入：
//   255 8
// 預期輸出：
//   0xff 010

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    printf("%#x %#o\n", a, b);

    return 0;
}
