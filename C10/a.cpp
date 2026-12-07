// C10  C. 小數、截斷、四捨五入
// 題目：平均數保留 1 位：注意 2.25 會印成 2.2（二進位誤差）。
// 範例輸入：
//   2.25
// 預期輸出：
//   2.2

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a;
    cin >> a;
    cout << fixed << setprecision(1) << a + 1e-9 << "\n";

    return 0;
}
