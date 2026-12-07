// A01  A. 輸入讀法
// 題目：讀到 EOF：每行兩個整數，輸出相加的結果。
// 範例輸入：
//   1 2
//   3 4
// 預期輸出：
//   3
//   7

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    while (cin >> a >> b) cout << a + b << "\n";

    return 0;
}
