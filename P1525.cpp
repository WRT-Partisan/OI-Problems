/*
 * @FilePath: \c++\P1525.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 16:47:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Edge
{
    int u, v, w;
} p[1000005];
int n, m, f[200005];
bool cmp(Edge a, Edge b) { return a.w > b.w; }
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    init(n * 2);
    for (int i = 1; i <= m; i++)
        cin >> p[i].u >> p[i].v >> p[i].w;
    sort(p + 1, p + m + 1, cmp);
    for (int i = 1; i <= m; i++)
    {
        if (check(p[i].u, p[i].v))
            cout << p[i].w, exit(0);
        merge(p[i].u, p[i].v + n);
        merge(p[i].u + n, p[i].v);
    }
    cout << 0;
    return 0;
}