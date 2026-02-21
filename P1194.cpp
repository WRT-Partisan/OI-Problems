/*
 * @FilePath: \c++\P1194.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 10:20:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Edge
{
    int v, w;
};
struct Node
{
    int dis, x;
    bool operator<(const Node &a) const { return this->dis > a.dis; }
};
int a, b, k, dis[505], ans;
bool book[505];
vector<Edge> mp[505];
priority_queue<Node> q;
void prim(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0;
    q.push({0, s});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (!book[i.v] && i.w < dis[i.v])
                dis[i.v] = i.w, q.push({i.w, i.v});
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    for (int i = 1; i <= b; i++)
        mp[0].push_back({i, a}), mp[i].push_back({0, a});
    for (int i = 1; i <= b; i++)
    {
        for (int j = 1; j <= b; j++)
        {
            cin >> k;
            if (i != j && k != 0)
                mp[i].push_back({j, k});
        }
    }
    prim(0);
    for (int i = 1; i <= b; i++)
        ans += dis[i];
    cout << ans;
    return 0;
}