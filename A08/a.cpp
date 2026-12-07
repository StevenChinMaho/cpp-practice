// A08  A. 輸入讀法
// 題目：讀「時:分:秒」，輸出總秒數。
// 範例輸入：
//   01:02:03
// 預期輸出：
//   3723

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    cin >> line;
    stringstream ss(line);
    
    int time = 0;
    string tok;
    getline(ss, tok, ':');
    time += stoi(tok) * 3600;
    getline(ss, tok, ':');
    time += stoi(tok) * 60;
    getline(ss, tok, ':');
    time += stoi(tok);

    cout << time << "\n";

    return 0;
}
