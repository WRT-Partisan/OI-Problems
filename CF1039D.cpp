/*
 * @FilePath: \c++\CF1039D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-18 16:32:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, f[100005], id[100005], mx1[100005], mx2[100005], dfn;
vector<int> mp[100005];
void dfs(int x, int fa)
{
    id[++dfn] = x;
    for (auto i : mp[x])
        if (i != fa)
            dfs(i, x);
    f[x] = fa;
}
int cal(int x)
{
    for (int i = 1; i <= n; i++)
        mx1[i] = 1, mx2[i] = -1e18;
    int res = 0;
    for (int i = n; i >= 1; i--)
    {
        if (mx1[id[i]] + max(0ll, mx2[id[i]] - 1) >= x)
            res++, mx1[id[i]] = -1e18;
        if (mx1[id[i]] + 1 >= mx1[f[id[i]]])
            mx2[f[id[i]]] = mx1[f[id[i]]], mx1[f[id[i]]] = mx1[id[i]] + 1;
        else if (mx1[id[i]] + 1 >= mx2[f[id[i]]])
            mx2[f[id[i]]] = mx1[id[i]] + 1;
    }
    return res;
}
int bsm(int l, int r, int u)
{
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (cal(mid) >= u)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return r;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
    {
        if (i <= 1300)
            cout << cal(i) << "\n";
        else
        {
            int ans = cal(i), p = bsm(i, n, ans);
            while (i++ <= p)
                cout << ans << "\n";
            i -= 2;
        }
    }
    return 0;
}