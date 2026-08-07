/*
 * @FilePath: \c++\P15446.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 14:42:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, u, v, d[1000005], c[1000005], b[1000005], f[1000005];
vector<int> mp[1000005];
int qp(int a, int b)
{
    int res = 1;
    for (; b; b >>= 1, a = a * a % MOD)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
int inv(int a) { return qp(a, MOD - 2); }
void dfs(int x, int fa)
{
    int s = 0;
    for (auto i : mp[x])
        if (i != fa)
            s++;
    for (auto i : mp[x])
    {
        if (i != fa)
        {
            f[i] = x, d[i] = d[x] + 1, c[i] = c[x] * inv(s) % MOD;
            if (mp[i].size() == 1)
                b[x] = 1;
            dfs(i, x);
        }
    }
}
int bfs(int s)
{
    int res = 0;
    vector<int> now = {s}, nxt;
    while (!now.empty())
    {
        int lef = 0;
        for (auto i : now)
            if (b[i])
                lef++;
        if (lef >= 2)
        {
            for (auto i : now)
                if (mp[i].size() != 1)
                    res = (res + c[i]) % MOD;
            for (auto i : now)
                res = (res + bfs(i)) % MOD;
            break;
        }
        nxt.clear();
        for (auto i : now)
            for (auto j : mp[i])
                if (f[j] == i)
                    nxt.push_back(j);
        swap(nxt, now);
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    c[1] = 1, dfs(1, 0);
    cout << bfs(1);
    return 0;
}