// D08  D. 進制輸入輸出
// 題目：二進位去掉前導零（注意 n=0）。
// 範例輸入：
//   5
// 預期輸出：
//   101

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    cin >> a;
    string s = bitset<32>(a).to_string();
    size_t p = s.find('1');
    cout << ((p == string::npos) ? "0" : s.substr(p)) << "\n";

    return 0;
}
