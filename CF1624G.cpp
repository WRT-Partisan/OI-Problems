/*
 * @FilePath: \c++\CF1624G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 11:56:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[200005];
int t, n, m, f[200005], ans;
bool cmp(Node a, Node b) { return a.w < b.w; }
void init(int n)
{
    for (int i = 1; i <= n; i++)
        f[i] = i;
}
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
bool solve(int x, int k)
{
    init(n);
    for (int i = 1; i <= m; i++)
    {
        if ((e[i].w | x) >= x + (1ll << (k + 1)) || (e[i].w >> k) & 1)
            continue;
        if (!check(e[i].u, e[i].v))
            merge(e[i].u, e[i].v);
    }
    for (int i = 2; i <= n; i++)
        if (!check(1, i))
            return 0;
    return 1;
}
signed main()
{
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= m; i++)
            cin >> e[i].u >> e[i].v >> e[i].w;
        sort(e + 1, e + m + 1, cmp);
        for (int i = 31; i >= 0; i--)
            if (!solve(ans, i))
                ans |= 1ll << i;
        cout << ans << "\n";
    }
    return 0;
}