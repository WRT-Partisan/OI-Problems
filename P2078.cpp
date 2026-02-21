/*
 * @FilePath: \c++\P2078.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 14:53:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, p, q, f[20005], u, v, mf, ms, wf, gs;
void init(int n)
{
    for (int i = 1; i <= n; i++)
        f[i] = i;
}
int bfind(int x) { return x == f[x] ? x : f[x] = bfind(f[x]); }
void bmerge(int x, int y) { f[bfind(x)] = bfind(y); }
signed main()
{
    scanf("%lld%lld%lld%lld", &n, &m, &p, &q);
    init(n + m);
    while (p--)
        scanf("%lld%lld", &u, &v), bmerge(u, v);
    while (q--)
        scanf("%lld%lld", &u, &v), u = n - u, v = n - v, bmerge(u, v);
    mf = bfind(1), wf = bfind(n + 1);
    for (int i = 1; i <= n; i++)
        ms += bfind(i) == mf;
    for (int i = n + 1; i <= n + m; i++)
        gs += bfind(i) == wf;
    printf("%lld", min(ms, gs));
    return 0;
}