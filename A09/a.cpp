// A09  A. 輸入讀法
// 題目：用 scanf 讀一整行（含空白）存進 char 陣列再印出。
// 範例輸入：
//     hi there
// 預期輸出：
//   hi there

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char s[100];

    scanf(" %[^\n]", s);
    printf("%s\n", s);

    return 0;
}
