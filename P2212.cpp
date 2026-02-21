/*
 * @FilePath: \c++\P2212.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 11:02:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[2000005];
int n, m, c, x[2005], y[2005], f[2005], ans;
int gt(int a, int b) { return (x[a] - x[b]) * (x[a] - x[b]) + (y[a] - y[b]) * (y[a] - y[b]); }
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
    cin >> n >> c;
    init(n);
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        for (int j = 1; j < i; j++)
            if (gt(j, i) >= c)
                e[++m] = {j, i, gt(j, i)};
    }
    sort(e + 1, e + m + 1, cmp);
    for (int i = 1, sum = 0; sum < n - 1; i++)
    {
        if (i > m)
            cout << -1, exit(0);
        if (!check(e[i].u, e[i].v))
            sum++, ans += e[i].w, merge(e[i].u, e[i].v);
    }
    cout << ans;
    return 0;
}