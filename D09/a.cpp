// D09  D. 進制輸入輸出
// 題目：任意進制字串轉十進位：stoi 第三個參數。
// 範例輸入：
//   1011 2
//   1A 16
// 預期輸出：
//   11 26

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    int an, bn;
    cin >> a >> an;
    cin >> b >> bn;
    cout << stoi(a, nullptr, an) << " " << stoi(b, nullptr, bn) << "\n"; 

    return 0;
}
