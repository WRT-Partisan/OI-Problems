/*
 * @FilePath: \c++\P11362.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-20 16:36:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
struct Node
{
    int c, d;
    bool operator<(const Node &x) const { return this->c < x.c; }
} a[100005];
int t, n, m, v;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = a * a % MOD, b >>= 1)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
int gt(int x) { return ((qp(v, x * 2) - qp(v, x) + MOD) % MOD + qp(v, x - 1)) % MOD; }
void solve()
{
    int ans = 1;
    cin >> n >> m >> v;
    for (int i = 1; i <= m; i++)
        cin >> a[i].c >> a[i].d;
    sort(a + 1, a + m + 1);
    for (int i = 1; i < m; i++)
    {
        if (a[i].c == a[i + 1].c && a[i].d != a[i + 1].d)
        {
            cout << "0\n";
            return;
        }
        if (a[i].c != a[i + 1].c)
            ans = ans * gt(a[i + 1].c - a[i].c) % MOD;
    }
    ans = ans * qp(v, a[1].c * 2 - 2) % MOD * qp(v, n * 2 - a[m].c * 2) % MOD;
    cout << ans << "\n";
    return;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        solve();
    return 0;
}