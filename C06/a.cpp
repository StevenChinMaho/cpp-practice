// C06  C. 小數、截斷、四捨五入
// 題目：整數相除要得到小數。
// 範例輸入：
//   7 2
// 預期輸出：
//   3 3.5

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    cout << a / b << " " << (double) a / b << "\n";

    return 0;
}
