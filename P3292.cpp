/*
 * @FilePath: \c++\P3292.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-14 16:25:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[20005], u, v;
struct Basis
{
    vector<int> basis;
    void add(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        for (auto &i : basis)
            i = min(i, i ^ w);
        if (w > 0)
            basis.push_back(w);
    }
    void merge(Basis a)
    {
        for (auto i : a.basis)
            add(i);
    }
    int cal_max()
    {
        int res = 0;
        for (auto i : basis)
            if ((res ^ i) > res)
                res ^= i;
        return res;
    }
};
struct LCA
{
    int d[20005], f[20005][25];
    Basis s[20005][30];
    vector<int> mp[20005];
    void init(int x, int fa)
    {
        f[x][0] = fa, s[x][0].add(a[x]), d[x] = d[fa] + 1;
        for (int i = 1; i <= 20; i++)
        {
            f[x][i] = f[f[x][i - 1]][i - 1];
            s[x][i] = s[x][i - 1];
            s[x][i].merge(s[f[x][i - 1]][i - 1]);
        }
        for (auto i : mp[x])
            if (i != fa)
                init(i, x);
    }
    int lca(int x, int y)
    {
        if (d[x] > d[y])
            swap(x, y);
        for (int i = 20; i >= 0; i--)
            if (d[f[y][i]] >= d[x])
                y = f[y][i];
        if (x == y)
            return x;
        for (int i = 20; i >= 0; i--)
            if (f[x][i] != f[y][i])
                y = f[y][i], x = f[x][i];
        return f[x][0];
    }
    Basis get_bs(int x, int u)
    {
        Basis res;
        for (int i = 20; i >= 0; i--)
            if (d[f[x][i]] >= d[u])
                res.merge(s[x][i]), x = f[x][i];
        return res;
    }
    Basis qry_bs(int x, int y)
    {
        int c = lca(x, y);
        Basis res = get_bs(x, c);
        res.merge(get_bs(y, c));
        res.add(a[c]);
        return res;
    }
} sk;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, sk.mp[u].push_back(v), sk.mp[v].push_back(u);
    sk.init(1, 0);
    while (q--)
        cin >> u >> v, cout << sk.qry_bs(u, v).cal_max() << "\n";
    return 0;
}