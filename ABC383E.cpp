/*
 * @FilePath: \c++\ABC383E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-16 16:54:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[400005];
int n, m, k, a, f[400005], r[400005], b[400005], cnt, v[400005], dpr[400005], dpb[400005], ans;
vector<int> mp[400005];
bool cmp(Node a, Node b) { return a.w < b.w; }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void kt()
{
    iota(f + 1, f + n * 2, 1), sort(e + 1, e + m + 1, cmp);
    cnt = n;
    for (int i = 1; i <= m && cnt < n * 2 - 1; i++)
    {
        int x = find(e[i].u), y = find(e[i].v);
        if (x != y)
        {
            f[x] = f[y] = ++cnt, v[cnt] = e[i].w;
            mp[cnt].push_back(x), mp[cnt].push_back(y);
        }
    }
}
void dfs(int x, int fa)
{
    dpr[x] = r[x], dpb[x] = b[x];
    for (auto i : mp[x])
        if (i != fa)
            dfs(i, x), dpr[x] += dpr[i], dpb[x] += dpb[i];
    int minn = min(dpr[x], dpb[x]);
    ans += minn * v[x];
    dpr[x] -= minn, dpb[x] -= minn;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    kt();
    for (int i = 1; i <= k; i++)
        cin >> a, r[a]++;
    for (int i = 1; i <= k; i++)
        cin >> a, b[a]++;
    dfs(cnt, 0), cout << ans;
    return 0;
}