// A03  A. 輸入讀法
// 題目：讀到「0 0」為止，輸出兩數相乘（用 long long）。
// 範例輸入：
//   3 4
//   100000 100000
//   0 0
// 預期輸出：
//   12
//   10000000000

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;

    while(true) {
        cin >> a >> b;
        if (a == 0 && b == 0) return 0;
        cout << a * b << "\n";
    }

    return 0;
}
