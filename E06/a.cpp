// E06  E. 字串處理
// 題目：去掉前後空白。
// 範例輸入：
//     hi  
// 預期輸出：
//   "hi"

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);

    size_t L = s.find_first_not_of(' '), R = s.find_last_not_of(' ');
    cout << ((L == string::npos) ? "" : s.substr(L, R + 1)) << "\n";

    return 0;
}
