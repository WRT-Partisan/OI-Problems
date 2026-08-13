/*
 * @FilePath: \c++\P2163.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 18:50:53
 */
#include <bits/stdc++.h>
using namespace std;
constexpr int LIM = 10000001;
struct Seg
{
    int l, r, y, w, id;
    bool operator<(const Seg &a) const { return this->y < a.y; }
} a[1000005];
int n, m, u, v, lx, ly, rx, ry, cnt, c[10000005], ans[500005];
vector<int> mp[10000005];
void add(int x, int y)
{
    while (x <= LIM)
        c[x] += y, x += x & -x;
}
int sum(int x)
{
    int res = 0;
    while (x)
        res += c[x], x -= x & -x;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u >> v, u++, v++, mp[v].push_back(u);
    for (int i = 1; i <= m; i++)
    {
        cin >> lx >> ly >> rx >> ry;
        lx++, rx++, ly++, ry++;
        a[++cnt] = {lx, rx, ly - 1, -1, i};
        a[++cnt] = {lx, rx, ry, 1, i};
    }
    sort(a + 1, a + cnt + 1);
    int pos = -1;
    for (int i = 1; i <= cnt; i++)
    {
        while (pos < a[i].y)
        {
            pos++;
            for (int j : mp[pos])
                add(j, 1);
        }
        ans[a[i].id] += a[i].w * (sum(a[i].r) - sum(a[i].l - 1));
    }
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}