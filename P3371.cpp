/*
 * @FilePath: \c++\P3371.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 10:55:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = (1ll << 31) - 1;
struct Node
{
    int v, w;
};
int n, m, s, u, v, w, dis[10005], cnt[100005];
bool book[10005];
vector<Node> mp[10005];
queue<int> q;
bool spfa(int s)
{
    fill(dis + 1, dis + n + 1, INF);
    dis[s] = 0, book[s] = 1, q.push(s);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        book[t] = 0;
        for (auto i : mp[t])
        {
            if (dis[i.v] > dis[t] + i.w)
            {
                dis[i.v] = dis[t] + i.w;
                if (!book[i.v])
                {
                    book[i.v] = 1, cnt[i.v]++, q.push(i.v);
                    if (cnt[i.v] > n)
                        return 1;
                }
            }
        }
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w});
    spfa(s);
    for (int i = 1; i <= n; i++)
        cout << dis[i] << " ";
    return 0;
}