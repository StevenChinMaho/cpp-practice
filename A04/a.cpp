// A04  A. 輸入讀法
// 題目：scanf 版：讀到 EOF，每行兩整數輸出差。
// 範例輸入：
//   5 3
//   1 9
// 預期輸出：
//   2
//   -8

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;

    while (scanf("%d %d", &a, &b) == 2) {
        printf("%d\n", a - b);
    }
    
    return 0;
}
