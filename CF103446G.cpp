/*
 * @FilePath: \c++\CF103446G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-02 13:16:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, u, v, ans = 1, s[100005];
vector<int> mp[100005];
void dfs(int x, int f)
{
    s[x] = 1;
    int k = 0;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), s[x] ^= s[i], k += s[i];
    k += !s[x];
    for (int i = k - 1; i >= 1; i -= 2)
        ans = (ans * i) % MOD;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cout << ans;
    return 0;
}