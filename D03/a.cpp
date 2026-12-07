// D03  D. 進制輸入輸出
// 題目：16 進位固定 8 位補零、大寫。
// 範例輸入：
//   48879
// 預期輸出：
//   0000BEEF

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    printf("%08X\n", a);

    return 0;
}
