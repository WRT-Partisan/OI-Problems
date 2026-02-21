/*
 * @FilePath: \c++\P110135.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-07 17:27:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, m, u, v, w, op, dep[200005], fa[200005][21], k[200005][21], ans;
vector<Node> mp[200005];
vector<int> zsx, zsy;
void init(int x, int f, int e)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    k[x][0] = e;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1], k[x][i] = k[fa[x][i - 1]][i - 1] ^ k[x][i - 1];
    for (auto i : mp[x])
        if (i.v != f)
            init(i.v, x, i.w);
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
int ask(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] > dep[u])
            ans ^= k[x][i], x = fa[x][i];
    return ans;
}
int ff(int x, int f, int e)
{
    if (x == e)
        return f;
    for (auto i : mp[x])
    {
        if (i.v != f)
        {
            int num = ff(i.v, x, e);
            if (num != 0)
                return num;
        }
    }
    return 0;
}
void dfsx(int x, int f)
{
    zsx.push_back(x);
    for (auto i : mp[x])
        if (i.v != f)
            dfsx(i.v, x);
}
void dfsy(int x, int f)
{
    zsy.push_back(x);
    for (auto i : mp[x])
        if (i.v != f)
            dfsx(i.v, x);
}
signed main()
{
    freopen("lca.in", "r", stdin);
    freopen("lca.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    init(1, 0, 0);
    while (m--)
    {
        ans = 0;
        cin >> u >> v >> w >> op;
        if (op == 1)
        {
            dfsx(v, ff(u, 0, v));
            dfsy(w, ff(u, 0, w));
            for (auto i : zsx)
            {
                for (auto j : zsy)
                {
                    int c = lca(i, j);
                    ans ^= ask(i, c) ^ ask(j, c);
                }
            }
            cout << ans << "\n";
        }
        else if (op == 2)
        {
            dfsx(v, ff(u, 0, v));
            for (auto i : zsx)
            {
                int c = lca(i, w);
                ans ^= ask(i, c) ^ ask(w, c);
            }
            cout << ans << "\n";
        }
        else if (op == 3)
        {
            dfsy(w, ff(u, 0, w));
            for (auto i : zsy)
            {
                int c = lca(v, i);
                ans ^= ask(v, c) ^ ask(i, c);
            }
            cout << ans << "\n";
        }
        else if (op == 4)
        {
            int c = lca(v, w);
            ans ^= ask(v, c) ^ ask(w, c);
            cout << ans << "\n";
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}