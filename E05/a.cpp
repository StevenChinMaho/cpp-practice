// E05  E. 字串處理
// 題目：把所有 cat 換成 dog。
// 範例輸入：
//   cat catalog
// 預期輸出：
//   dog dogalog

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    string tok = "cat";
    string rep = "dog";
    getline(cin, s);
    size_t p = 0;

    while (true) {
        p = s.find(tok, p);
        if (p == string::npos) break;
        s.replace(p, tok.length(), rep);
        p += tok.length();
    }
    cout << s << "\n";

    return 0;
}
