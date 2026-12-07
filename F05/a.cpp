// F05  F. STL 容器與演算法
// 題目：去重並排序：set 和 sort+unique 兩種。
// 範例輸入：
//   3 1 3 2
// 預期輸出：
//   1 2 3

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    set<int> s;
    int in;
    while (cin >> in) {
        s.insert(in);
    }
    for (const int &i : s) cout << i << " ";
    cout << "\n";

    return 0;
}
