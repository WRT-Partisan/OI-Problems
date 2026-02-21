/*
 * @FilePath: \c++\ABC410D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-14 20:06:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e17;
struct Edge
{
    int v, w;
};
struct Node
{
    int x, w;
};
int n, m, u, v, w, ans = INF;
vector<Edge> mp[1005];
bool book[1005][1024];
queue<Node> q;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w});
    if (n == 1)
    {
        cout << 0;
        return 0;
    }
    q.push({1, 0});
    book[1][0] = 1;
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == n)
            ans = min(ans, t.w);
        for (auto i : mp[t.x])
        {
            int num = t.w ^ i.w;
            if (!book[i.v][num])
            {
                book[i.v][num] = 1;
                q.push({i.v, num});
            }
        }
    }
    cout << (ans == INF ? -1 : ans);
    return 0;
}