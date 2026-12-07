// B03  B. printf 格式碼
// 題目：強制印出正負號。
// 範例輸入：
//   7 -7
// 預期輸出：
//   +7 -7

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    printf("%+d %+d\n", a, b); 

    return 0;
}
