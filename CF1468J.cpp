/*
 * @FilePath: \c++\CF1468J.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 12:12:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[200005];
int t, n, m, k, f[200005], ans;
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
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> m >> k;
        init(n);
        for (int i = 1; i <= m; i++)
            cin >> e[i].u >> e[i].v >> e[i].w;
        sort(e + 1, e + m + 1, cmp);
        for (int i = 1, sum = 0; sum < n - 1; i++)
        {
            if (!check(e[i].u, e[i].v))
            {
                merge(e[i].u, e[i].v), sum++;
                if (e[i].w > k)
                    ans += e[i].w - k;
            }
        }
        if (ans == 0)
        {
            ans = 1e17;
            for (int i = 1; i <= m; i++)
                ans = min(ans, abs(e[i].w - k));
        }
        cout << ans << "\n";
    }
    return 0;
}