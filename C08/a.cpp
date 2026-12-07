// C08  C. 小數、截斷、四捨五入
// 題目：setprecision 沒加 fixed 是「有效位數」。
// 範例輸入：
//   3.14159 1234.5
// 預期輸出：
//   3.14 1.23e+03

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a, b;
    cin >> a >> b;
    cout << setprecision(3) << a << " " << b << "\n";

    return 0;
}
