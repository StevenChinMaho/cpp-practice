// F06  F. STL 容器與演算法
// 題目：最大堆、最小堆、pair 最小堆。
// 範例輸入：
//   3 1 2
// 預期輸出：
//   3 / 1 / (1,9)

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    priority_queue<int> max_heap;
    priority_queue<int, vector<int>, greater<int>> min_heap;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    max_heap.push(3);
    max_heap.push(1);
    max_heap.push(2);
    cout << max_heap.top() << "\n";
    min_heap.push(3);
    min_heap.push(1);
    min_heap.push(2);
    cout << min_heap.top() << "\n";
    pq.push(make_pair(7, 9));
    pq.push(make_pair(2, 8));
    pq.push(make_pair(3, 7));
    cout << pq.top().first << " " << pq.top().second  << "\n";

    return 0;
}
