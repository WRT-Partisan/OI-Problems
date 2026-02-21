/*
 * @FilePath: \c++\CF1516D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-22 21:23:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[100005], l, r, p[100005], ip[100005], st[100005][25], c[100005], f[100005];
void euler()
{
    ip[0] = ip[1] = 1;
    for (int i = 2; i <= 100000; i++)
    {
        if (!ip[i])
            p[++p[0]] = i, f[i] = p[0];
        for (int j = 1; j <= p[0] && i * p[j] <= 100000; j++)
        {
            ip[i * p[j]] = 1;
            if (i % p[j] == 0)
                break;
        }
    }
}
void init()
{
    for (int i = 1; i <= p[0]; i++)
        c[i] = n + 1;
    for (int i = 0; i <= 20; i++)
        st[n + 1][i] = n + 1;
    for (int i = n; i >= 1; i--)
    {
        int tp = a[i], nt = n + 1;
        for (int j = 2; j * j <= tp; j++)
        {
            if (tp % j == 0)
            {
                nt = min(nt, c[f[j]]);
                while (tp % j == 0)
                    tp /= j;
                c[f[j]] = i;
            }
        }
        if (tp != 1)
            nt = min(nt, c[f[tp]]), c[f[tp]] = i;
        st[i][0] = min(st[i + 1][0], nt);
    }
    for (int i = n; i >= 1; i--)
        for (int j = 1; j <= 20; j++)
            st[i][j] = st[st[i][j - 1]][j - 1];
}
int ask(int l, int r)
{
    int res = 1;
    for (int i = 20; i >= 0; i--)
        if (st[l][i] && st[l][i] <= r)
            l = st[l][i], res += (1 << i);
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    euler(), cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    while (q--)
        cin >> l >> r, cout << ask(l, r) << "\n";
    return 0;
}