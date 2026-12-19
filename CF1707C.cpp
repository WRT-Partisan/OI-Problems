#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Edge
{
    int u, v;
} e[200005];
int n, m, u, v;
struct DSU
{
    int f[200005];
    void init() { iota(f + 1, f + n + 1, 1ll); }
    int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
} dsu;
void kruskal()
{
    dsu.init();
    for (int i = 1; i <= m; i++)
    {
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    return 0;
}