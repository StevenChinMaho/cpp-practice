// E03  E. 字串處理
// 題目：統計每個字母出現次數（不分大小寫）。
// 範例輸入：
//   AbA
// 預期輸出：
//   a 2
//   b 1

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int cnt[26] = {};

    for (char c : s) {
        if (isalpha(c)) cnt[tolower(c) - 'a']++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (cnt[i]) cout << (char)(i + 'a') << " " << cnt[i] << "\n";
    }


    return 0;
}
