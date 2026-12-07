// B02  B. printf 格式碼
// 題目：同一個數字三種對齊方式：靠右寬 5、靠左寬 5、補零寬 5。
// 範例輸入：
//   42
// 預期輸出：
//      42|42   |00042|

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;

    printf("%5d|%-5d|%05d|\n", a, a, a);


    return 0;
}
