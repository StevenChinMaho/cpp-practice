// D06  D. 進制輸入輸出
// 題目：cin 讀 16 進位。
// 範例輸入：
//   ff
// 預期輸出：
//   255

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> hex >> a;
    cout << a << "\n";

    return 0;
}
