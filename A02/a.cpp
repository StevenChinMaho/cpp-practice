// A02  A. 輸入讀法
// 題目：第一行是 T，接著 T 行，每行兩個整數，輸出 Case #i: 和。
// 範例輸入：
//   2
//   1 2
//   5 5
// 預期輸出：
//   Case #1: 3
//   Case #2: 10

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t, a, b;
    cin >> t;
    for (int i = 1; i <= t; i++) { 
        cin >> a >> b; 
        cout << "Case #" << i << " " << a + b << "\n";
    }

    return 0;
}
