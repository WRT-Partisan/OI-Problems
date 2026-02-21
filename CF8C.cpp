/*
 * @FilePath: \c++\CF8C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 15:34:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int lowbit(int x) { return x & (-x); }
int lowbit0(int x) { return lowbit(x + 1); }
int dis(int xa, int ya, int xb, int yb) { return (xa - xb) * (xa - xb) + (ya - yb) * (ya - yb); }
int xs, ys, n, x[25], y[25], dp[(1 << 24) + 5], pre[(1 << 24) + 5], d0[25], d[25][25];
stack<int> ans;
map<int, int> f;
signed main()
{
    scanf("%lld%lld%lld", &xs, &ys, &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &x[i], &y[i]);
    for (int i = 1; i <= n; i++)
    {
        d0[i] = dis(xs, ys, x[i], y[i]);
        for (int j = 1; j <= n; j++)
            d[i][j] = dis(x[i], y[i], x[j], y[j]);
    }
    memset(dp, 0x7f, sizeof(dp));
    dp[0] = 0;
    for (int i = 1, wi = 1; i <= n; i++, wi <<= 1)
        f[wi] = i;
    for (int i = 0; i < (1ll << n); i++)
    {
        if (dp[i] > 1e18)
            continue;
        int wu = lowbit0(i);
        if (wu >= (1ll << n))
            continue;
        int u = f[wu];
        if (dp[i | wu] > dp[i] + d0[u] * 2)
            dp[i | wu] = dp[i] + d0[u] * 2, pre[i | wu] = wu;
        for (int v = u + 1, wv = 1 << u; v <= n; v++, wv <<= 1)
        {
            if (wv & i)
                continue;
            if (dp[i | wu | wv] > dp[i] + d0[u] + d[u][v] + d0[v])
                dp[i | wu | wv] = dp[i] + d0[u] + d[u][v] + d0[v], pre[i | wu | wv] = wu | wv;
        }
    }
    printf("%lld\n0 ", dp[(1ll << n) - 1]);
    for (int p = (1ll << n) - 1; p > 0; p -= pre[p])
    {
        int w = pre[p];
        ans.push(0);
        if (w > 0)
            ans.push(f[lowbit(w)]), w -= lowbit(w);
        if (w > 0)
            ans.push(f[lowbit(w)]), w -= lowbit(w);
    }
    while (!ans.empty())
        printf("%lld ", ans.top()), ans.pop();
    return 0;
}