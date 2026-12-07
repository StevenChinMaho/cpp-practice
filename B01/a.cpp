// B01  B. printf 格式碼
// 題目：int、long long、unsigned 各印一次。
// 範例輸入：
//   （無）
// 預期輸出：
//   -5 10000000000 4000000000

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    printf("%d %lld %u\n", -5, 10000000000ll, 4000000000u);

    return 0;
}
