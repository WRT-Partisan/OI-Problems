/*
 * @FilePath: \c++\CF1070C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-01 17:09:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, k, m, l, r, c, p, maxx, ans;
vector<pair<int, int>> a[1000005];
struct Tree
{
    int s[4000005], cnt[4000005];
    inline void pushup(int x)
    {
        s[x] = s[x << 1] + s[x << 1 | 1];
        cnt[x] = cnt[x << 1] + cnt[x << 1 | 1];
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (p < l || p > r)
            return;
        if (l == r && l == p)
        {
            cnt[x] += u;
            s[x] = cnt[x] * l;
            return;
        }
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
    int ask(int x, int l, int r, int u)
    {
        if (l == r)
            return l * u;
        if (u <= cnt[x << 1])
            return ask(x << 1, l, mid, u);
        return s[x << 1] + ask(x << 1 | 1, mid + 1, r, u - cnt[x << 1]);
    }
} tree;
signed main()
{
    cin >> n >> k >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> l >> r >> c >> p;
        maxx = max(maxx, p);
        a[l].push_back({c, p});
        a[r + 1].push_back({-c, p});
    }
    for (int i = 1; i <= n; i++)
    {
        for (auto j : a[i])
            tree.update(1, 1, maxx, j.second, j.first);
        int sum = tree.cnt[1];
        if (sum == 0)
            continue;
        else if (sum <= k)
            ans += tree.s[1];
        else
            ans += tree.ask(1, 1, maxx, k);
    }
    cout << ans;
    return 0;
}