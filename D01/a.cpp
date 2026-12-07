// D01  D. 進制輸入輸出
// 題目：十進位印成 16 進位（小寫、大寫）與 8 進位。
// 範例輸入：
//   255
// 預期輸出：
//   ff FF 377

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    printf("%x %X %o\n", a, a, a); 

    return 0;
}
