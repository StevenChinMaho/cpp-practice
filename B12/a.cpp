// B12  B. printf 格式碼
// 題目：printf 印 std::string。
// 範例輸入：
//   hello
// 預期輸出：
//   hello

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    printf("%s\n", s.c_str());

    return 0;
}
