/*
 * @FilePath: \c++\P3304.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 10:20:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, u, v, w, dp[200005], ans, fa[200005], maxx, d, cnt, l = -1, r = -1, dis[200005];
bool book[200005];
vector<Node> mp[200005];
void dfs(int x, int f)
{
    fa[x] = f;
    for (auto i : mp[x])
        if (i.v != f)
            dp[i.v] = dp[x] + i.w, dfs(i.v, x);
}
void dfss(int x, int f)
{
    maxx = max(maxx, dis[x]);
    for (auto i : mp[x])
        if (!book[i.v] && i.v != f)
            dis[i.v] = dis[x] + i.w, dfss(i.v, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dfs(1, 0);
    u = 1, v = 1;
    for (int i = 1; i <= n; i++)
        u = dp[i] > dp[u] ? i : u;
    memset(dp, 0, sizeof(dp));
    dfs(u, 0);
    for (int i = 1; i <= n; i++)
        v = dp[i] > dp[v] ? i : v;
    d = dp[v], cout << d << "\n";
    for (int i = v; i; i = fa[i])
        book[i] = 1;
    for (int i = v; i; i = fa[i])
    {
        maxx = 0, dfss(i, 0);
        if (maxx + dp[i] == d)
            r = i;
        if (maxx + d - dp[i] == d)
        {
            l = i;
            break;
        }
    }
    for (int i = r; i != l; i = fa[i])
        cnt++;
    cout << cnt;
    return 0;
}