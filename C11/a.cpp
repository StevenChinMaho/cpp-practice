// C11  C. 小數、截斷、四捨五入
// 題目：整數次方不要用 pow。
// 範例輸入：
//   2 10
// 預期輸出：
//   1024

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    cout << pow(a, b) << "\n";

    return 0;
}
