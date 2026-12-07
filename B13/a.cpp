// B13  B. printf 格式碼
// 題目：cout 版本的對齊：寬 5 補零，以及靠左寬 6。
// 範例輸入：
//   42
// 預期輸出：
//   00042|42    |

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    cout << setfill('0') << setw(5) << a << "|" << setw(6) << setfill(' ') << left << a << "|\n"; 

    return 0;
}
