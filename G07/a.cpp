// G07  G. 找錯題：C/C++ 混用與常見坑
// 題目：考場編譯錯誤（GCC 6.3）。
// 範例輸入：
//   （無）
// 原本錯誤的寫法（找出問題並改對）：
//   auto [x, y] = p;
//   std::gcd(a, b);   改：__gcd(a, b)

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    return 0;
}
