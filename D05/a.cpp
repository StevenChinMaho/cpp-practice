// D05  D. 進制輸入輸出
// 題目：cout 版 16、8 進位輸出，最後切回十進位。
// 範例輸入：
//   255
// 預期輸出：
//   ff 377 255

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    cout << hex << a << " " << oct << a << " " << dec << a << "\n";

    return 0;
}
