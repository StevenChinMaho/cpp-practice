// B05  B. printf 格式碼
// 題目：字元和它的 ASCII 碼互轉。
// 範例輸入：
//   A
// 預期輸出：
//   A 65
//   B

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char a; 
    cin >> a;
    printf("%c %d\n", a, a);
    printf("%c\n", 66);

    return 0;
}
