/*
 * @FilePath: \c++\P1547.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 10:37:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[10005];
int n, m, f[2005], ans;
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
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    sort(e + 1, e + m + 1, cmp);
    for (int i = 1, sum = 0; sum < n - 1; i++)
        if (!check(e[i].u, e[i].v))
            sum++, ans = max(ans, e[i].w), merge(e[i].u, e[i].v);
    cout << ans;
    return 0;
}