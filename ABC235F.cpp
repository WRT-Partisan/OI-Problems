/*
 * @FilePath: \c++\ABC235F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 16:54:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int m, n, c, num[10005], pw[10005] = {1}, ww;
string s;
bool book[10005][1050][2][2];
pair<int, int> dp[10005][1050][2][2];
pair<int, int> dfs(int p, bool l, bool z, int w)
{
    if (p == 0)
        return {(w & ww) == ww, 0};
    if (book[p][w][l][z])
        return dp[p][w][l][z];
    book[p][w][l][z] = 1;
    int cnt = 0, res = 0, u = l ? num[p] : 9;
    for (int i = 0; i <= u; i++)
    {
        pair<int, int> tmp = dfs(p - 1, i == u && l, i == 0 && z, w | ((1ll << i) * (i > 0 || z == 0)));
        res = (res + tmp.second + tmp.first * i * pw[p - 1]) % MOD;
        cnt = (cnt + tmp.first) % MOD;
    }
    return dp[p][w][l][z] = {cnt, res};
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s >> m;
    for (int i = 1; i <= m; i++)
        cin >> c, ww |= (1ll << c);
    for (int i = 1; i <= 10000; i++)
        pw[i] = pw[i - 1] * 10 % MOD;
    n = s.size();
    for (int i = 1; i <= n; i++)
        num[i] = s[n - i] - '0';
    cout << dfs(n, 1, 1, 0).second;
    return 0;
}