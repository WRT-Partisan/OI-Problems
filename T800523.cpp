/*
 * @FilePath: \c++\T800523.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 14:46:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7, INF = 1e18;
int n, a[211990], b[211990] = {INF}, cnt, fac[25] = {1};
int check()
{
    int res = 1;
    for (int i = 2; i <= cnt; i++)
    {
        int num = fac[b[i - 1]] / fac[b[i]] / fac[b[i - 1] - b[i]];
        res *= num;
    }
    return res % 2;
}
int dfs(int x)
{
    if (x > n)
        return cnt >= 2 ? check() : 0ll;
    int res = 0;
    if (a[x] <= b[cnt])
    {
        b[++cnt] = a[x];
        res = (res + dfs(x + 1)) % MOD;
        cnt--;
    }
    res = (res + dfs(x + 1)) % MOD;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 1; i <= 20; i++)
        fac[i] = fac[i - 1] * i;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cout << dfs(1);
    return 0;
}