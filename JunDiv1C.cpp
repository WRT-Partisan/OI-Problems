/*
 * @FilePath: \c++\JunDiv1C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 19:34:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, m, d1, d2;
int dfs(int x, int l)
{
    if (l > m)
        return 0;
    if (x > n)
        return 1;
    int res = 0;
    if (x == 1)
    {
        for (int i = 1; i <= m - (n - 1) * d1; i++)
            (res += dfs(x + 1, i)) %= MOD;
        return res;
    }
    for (int i = d1; i <= d2; i++)
        (res += dfs(x + 1, l + i)) %= MOD;
    return res;
}
signed main()
{
    freopen("ap.in", "r", stdin);
    freopen("ap.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> d1 >> d2;
    if (d1 == d2)
        cout << max(0ll, m - (n - 1) * d1) % MOD, exit(0);
    cout << dfs(1, 0);
    return 0;
}