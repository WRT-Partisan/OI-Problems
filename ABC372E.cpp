/*
 * @FilePath: \c++\ABC372E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-04 13:51:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, op, u, v, f[200005], mx[200005][15], sz[200005], ft[25];
void init(int n)
{
    iota(f + 1, f + n + 1, 1);
    fill(sz + 1, sz + n + 1, 1);
    for (int i = 1; i <= n; i++)
        mx[i][1] = i;
}
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int u, int v)
{
    int fu = find(u), fv = find(v);
    if (fu == fv)
        return;
    if (sz[fu] > sz[fv])
        swap(fu, fv);
    f[fu] = fv, sz[fv] += sz[fu];
    for (int i = 1; i <= 10; i++)
        ft[i] = mx[fu][i];
    for (int i = 1; i <= 10; i++)
        ft[i + 10] = mx[fv][i];
    sort(ft + 1, ft + 21, greater<int>());
    for (int i = 1; i <= 10; i++)
        mx[fv][i] = ft[i];
}
int ask(int x, int k) { return mx[x][k] == 0 ? -1 : mx[x][k]; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, init(n);
    while (q--)
    {
        cin >> op >> u >> v;
        if (op == 1)
            merge(u, v);
        else
            cout << ask(find(u), v) << "\n";
    }
    return 0;
}