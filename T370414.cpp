/*
 * @FilePath: \c++\T370414.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 09:00:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, b, c, u, v, dep[100005], fa[100005][25], dis[100005][25], ans = 1e9 + 7, id;
vector<int> mp[100005];
vector<int> road;
bool book[100005];
bool search(int x, int t)
{
    if (x == t)
    {
        road.push_back(x);
        return 1;
    }
    for (auto i : mp[x])
    {
        if (book[i] == 0)
        {
            book[i] = 1;
            if (search(i, t))
            {
                road.push_back(x);
                return 1;
            }
        }
    }
    return 0;
}
void dfs(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    dis[x][0] = 1;
    for (int i = 1; i <= 20; i++)
    {
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
        dis[x][i] = dis[fa[x][i - 1]][i - 1] + dis[x][i - 1];
    }
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];
    return fa[x][0];
}
int gd(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans += dis[x][i], x = fa[x][i];
    return ans;
}
signed main()
{
    cin >> n >> a >> b >> c;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    book[a] = 1;
    search(a, b);
    dfs(1, 0);
    sort(road.begin(), road.end());
    for (auto i : road)
    {
        int l = lca(c, i), num = 0;
        num = gd(c, l) + gd(i, l);
        if (num < ans)
            ans = num, id = i;
    }
    cout << id << " " << ans + road.size() - 1;
    return 0;
}