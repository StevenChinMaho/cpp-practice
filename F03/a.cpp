// F03  F. STL 容器與演算法
// 題目：map 依 value 由大到小排序輸出。
// 範例輸入：
//   b a b
// 預期輸出：
//   b 2
//   a 1

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<string, int> mp;
    string in;
    while(cin >> in) mp[in]++;
    vector<pair<string, int>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end(), [](pair<string, int> &a, pair<string, int> &b){
        return a.second > b.second;    
    });
    for (pair<string, int> &p : v) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
