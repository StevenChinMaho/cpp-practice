// B06  B. printf 格式碼
// 題目：double 固定 3 位小數。
// 範例輸入：
//   3.14159
// 預期輸出：
//   3.142

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    cin >> a;
    printf("%.3f\n", a);

    return 0;
}
