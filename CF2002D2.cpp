/*
 * @FilePath: \c++\CF2002D2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-23 14:04:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, q, u, v, p[300005], f[300005], l[300005], r[300005], cnt, num;
vector<int> mp[300005];
void init(int x)
{
    l[x] = ++cnt;
    for (auto i : mp[x])
        init(i);
    r[x] = cnt;
}
int check(int x, int y) { return l[f[y]] <= l[x] && r[x] <= r[f[y]]; }
int g(int x) { return check(p[x - 1], p[x]) + (x < n) * check(p[x], p[x + 1]); }
int cal(int u, int v) { return g(u) + g(v) - (min(u, v) + 1 == max(u, v)) * check(p[min(u, v)], p[max(u, v)]); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n >> q;
        for (int i = 2; i <= n; i++)
            cin >> f[i], mp[f[i]].push_back(i);
        for (int i = 1; i <= n; i++)
            cin >> p[i];
        cnt = num = 0, init(1);
        for (int i = 1; i <= n; i++)
            num += check(p[i - 1], p[i]);
        while (q--)
            cin >> u >> v, num -= cal(u, v), swap(p[u], p[v]), num += cal(u, v), cout << (num == n ? "yes\n" : "no\n");
    }
    return 0;
}