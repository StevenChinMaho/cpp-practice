// D10  D. 進制輸入輸出
// 題目：十進位轉任意 base（2～36），手寫。
// 範例輸入：
//   255 16
// 預期輸出：
//   FF

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const string D = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int a, n;
    string s;
    cin >> a >> n;
    while (a > 0) {
        s += D[a % n];
        a /= n;
    }
    reverse(s.begin(), s.end());
    
    cout << s << "\n";

    return 0;
}
