/*
 * @FilePath: \c++\CF1578L.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-01 23:29:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int u, v, w;
    bool operator<(const Node &a) const { return this->w > a.w; }
} e[100005];
int n, m, f[200005], cnt, v[200005], s[200005], dp[200005];
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void kt()
{
    iota(f + 1, f + n * 2, 1), sort(e + 1, e + m + 1), cnt = n;
    for (int i = 1; i <= m && cnt < n * 2 - 1; i++)
    {
        int x = find(e[i].u), y = find(e[i].v);
        if (x != y)
        {
            f[x] = f[y] = ++cnt, v[cnt] = e[i].w, s[cnt] = s[x] + s[y];
            int c1 = min(e[i].w - s[x], dp[y] - s[x]);
            int c2 = min(e[i].w - s[y], dp[x] - s[y]);
            dp[cnt] = max(c1, c2);
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> v[i], s[i] = v[i];
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    memset(dp, 0x3f, sizeof(dp)), kt();
    cout << (dp[cnt] > 0 ? dp[cnt] : -1);
    return 0;
}