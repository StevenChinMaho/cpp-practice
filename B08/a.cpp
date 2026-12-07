// B08  B. printf 格式碼
// 題目：字串寬度、靠左、只取前 2 個字。
// 範例輸入：
//   abc
// 預期輸出：
//          abc|abc       |ab|

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char buf[1005];
    
    scanf("%s", buf);
    printf("%10s|%-10s|%.2s|\n", buf, buf, buf);

    return 0;
}
