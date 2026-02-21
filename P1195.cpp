/*
 * @FilePath: \c++\P1195.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 09:45:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[10005];
int n, m, k, f[10005], sum, ans, it = 1;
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
    cin >> n >> m >> k;
    init(n);
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    sort(e + 1, e + m + 1, cmp);
    while (sum < n - k)
    {
        if (it > m)
            cout << "No Answer", exit(0);
        if (!check(e[it].u, e[it].v))
            sum++, ans += e[it].w, merge(e[it].u, e[it].v);
        it++;
    }
    cout << ans;
    return 0;
}