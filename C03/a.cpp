// C03  C. 小數、截斷、四捨五入
// 題目：double 轉 int：向零截斷 vs 往下取整。
// 範例輸入：
//   -3.99
// 預期輸出：
//   -3 -4

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    cin >> a;
    cout << (int)a << " " << (int)floor(a) << "\n";

    return 0;
}
