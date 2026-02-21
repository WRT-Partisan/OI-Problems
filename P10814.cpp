/*
 * @FilePath: \c++\P10814.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 15:25:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, i, f;
};
int n, m, w, a[2000005], c[2000005], l, r, x, ans[2000005];
vector<Node> q[2000005];
int lowbit(int x) { return x & -x; }
void add(int p, int x)
{
    for (int i = p; i <= n; i += lowbit(i))
        c[i] += x;
}
int prefix(int p)
{
    int res = 0;
    for (int i = p; i; i -= lowbit(i))
        res += c[i];
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    w = *max_element(a + 1, a + n + 1);
    for (int i = 1; i <= m; i++)
    {
        cin >> l >> r >> x;
        q[l - 1].push_back({x, i, -1});
        q[r].push_back({x, i, 1});
    }
    for (int i = 1; i <= n; i++)
    {
        add(a[i], 1);
        for (auto &j : q[i])
            ans[j.i] += j.f * prefix(j.x);
    }
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}