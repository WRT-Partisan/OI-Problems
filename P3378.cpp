/*
 * @FilePath: \c++\P3378.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 11:05:53
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
struct Node
{
    int x, y;
    // 将 b 想象为排在前面的元素
    bool operator<(const Node a) const { return this->x > a.x; }
};
__gnu_pbds::priority_queue<Node, less<Node>, pairing_heap_tag> q;
int n, op, x;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
    {
        cin >> op;
        if (op == 1)
            cin >> x, q.push({x, 0});
        else if (op == 2)
            cout << q.top().x << "\n";
        else
            q.pop();
    }
    return 0;
}