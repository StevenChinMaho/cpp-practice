// A11  A. 輸入讀法
// 題目：讀整行後用 stringstream 同時拆出名字和分數。
// 範例輸入：
//   Amy 90 85
// 預期輸出：
//   Amy 175

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    getline(cin, line);
    stringstream ss(line);
    string name;
    ss >> name;
    cout << name << " ";
    int score = 0;
    int sc;
    while(ss >> sc) score += sc;
    cout << score << "\n";

    return 0;
}
