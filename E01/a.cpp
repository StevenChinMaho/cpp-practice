// E01  E. 字串處理
// 題目：整行轉大寫。
// 範例輸入：
//   Hello World
// 預期輸出：
//   HELLO WORLD

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);
    for (char &c : s) c = toupper(c);
    cout << s << "\n";

    return 0;
}
