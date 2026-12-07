// D07  D. 進制輸入輸出
// 題目：印出固定 8 位的二進位。
// 範例輸入：
//   5
// 預期輸出：
//   00000101

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    cout << bitset<8>(a) << "\n";

    return 0;
}
