// A07  A. 輸入讀法
// 題目：一行用逗號分隔的數字，輸出總和。
// 範例輸入：
//   3,14,15,92
// 預期輸出：
//   124

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    int sum = 0;
    while (getline(cin, line, ',')) {
        sum += stoi(line);
    }
    cout << sum << "\n";
}

