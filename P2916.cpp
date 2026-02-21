/*
 * @FilePath: \c++\P2916.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 10:04:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[100005];
int n, m, c[100005], f[100005], it = 1, sum, ans = 1e17;
bool cmp(Node a, Node b) { return a.w < b.w; }
void init(int n)
{
    for (int i = 1; i <= n; i++)
        f[i] = i;
}
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin >> n >> m;
    init(n);
    for (int i = 1; i <= n; i++)
        cin >> c[i], ans = min(ans, c[i]);
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w, e[i].w = e[i].w * 2 + c[e[i].u] + c[e[i].v];
    sort(e + 1, e + m + 1, cmp);
    while (sum < n - 1)
    {
        if (!check(e[it].u, e[it].v))
            sum++, ans += e[it].w, merge(e[it].u, e[it].v);
        it++;
    }
    cout << ans;
    return 0;
}