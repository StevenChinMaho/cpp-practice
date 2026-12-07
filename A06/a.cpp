// A06  A. 輸入讀法
// 題目：每行有數量不定的整數，輸出每行的總和。
// 範例輸入：
//   1 2 3
//   10
//   4 5
// 預期輸出：
//   6
//   10
//   9

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;

    while (getline(cin, line)) {
        stringstream ss(line);
        int sum = 0, a;
        while (ss >> a) sum += a;
        cout << sum << "\n";
    }
    return 0;
}
