// A05  A. 輸入讀法
// 題目：先讀整數 n，再讀 n 行句子（有空白），輸出每行的長度。
// 範例輸入：
//   2
//   hello world
//   a b c
// 預期輸出：
//   11
//   5

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    while (n--) {
        string s;
        
        getline(cin, s);
        cout << s.size() << "\n";
    }
}

