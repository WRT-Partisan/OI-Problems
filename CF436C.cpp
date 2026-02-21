/*
 * @FilePath: \c++\CF436C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 12:22:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[1000005];
char a[1005][15][15];
int n, m, k, w, cnt, f[1005], ans;
vector<int> mp[1005];
bool cmp(Node a, Node b) { return a.w < b.w; }
void init(int n)
{
    for (int i = 0; i <= n; i++)
        f[i] = i;
}
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
void dfs(int x, int f)
{
    if (x > 0)
        cout << x << " " << f << "\n";
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
}
signed main()
{
    cin >> n >> m >> k >> w;
    init(k);
    for (int i = 1; i <= k; i++)
    {
        for (int j = 1; j <= n; j++)
            for (int l = 1; l <= m; l++)
                cin >> a[i][j][l];
        e[++cnt] = {0, i, n * m};
        for (int j = 1; j < i; j++)
        {
            int s = 0;
            for (int p = 1; p <= n; p++)
                for (int q = 1; q <= m; q++)
                    s += a[j][p][q] != a[i][p][q];
            e[++cnt] = {i, j, s * w};
        }
    }
    sort(e + 1, e + cnt + 1, cmp);
    for (int i = 1, s = 0; s < k; i++)
        if (!check(e[i].u, e[i].v))
            merge(e[i].u, e[i].v), s++, ans += e[i].w, mp[e[i].u].push_back(e[i].v), mp[e[i].v].push_back(e[i].u);
    cout << ans << "\n";
    dfs(0, -1);
    return 0;
}