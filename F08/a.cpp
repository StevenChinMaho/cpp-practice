// F08  F. STL 容器與演算法
// 題目：stack 括號配對（UVa 673 的核心）。
// 範例輸入：
//   ([])
// 預期輸出：
//   Yes

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    stack<char> s;
    string line;
    getline(cin, line);

    for(const char &c : line) {
        if (c == '(' || c == '[') {
            s.push(c);
            continue;
        }
        switch (c) {
        case ')': {
            if (s.empty() || s.top() != '(') {
                cout << "No\n";
                return 0;
            } else {
                s.pop();
            }
            break;
        }
        case ']': {
            if (s.empty() || s.top() != '[') {
                cout << "No\n";
                return 0;
            } else {
                s.pop();
            }
            break;
        }
        default: continue;
        }
    }
    if (s.empty()) cout << "Yes\n";
    else cout << "No\n";

    return 0;
}
