/*
 * @FilePath: \c++\CF1824B2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 16:39:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int n, k, u, v, a[200005], fac[200005] = {1};
vector<int> mp[200005];
int qp(int a, int b)
{
    int res = 1;
    for (; b > 0; a = a * a % MOD, b >>= 1)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
void init(int n)
{
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * i % MOD;
}
int C(int n, int m) { return (n < m ? 0 : fac[n] * qp(fac[m] * fac[n - m] % MOD, MOD - 2) % MOD); }
int dfs(int x, int f)
{
    a[x] = 1;
    int s = 0;
    for (auto i : mp[x])
        if (i != f)
            s = (s + dfs(i, x) + C(a[i], k / 2) * C(n - a[i], k / 2)) % MOD, a[x] += a[i];
    return s;
}
signed main()
{
    cin >> n >> k;
    init(n);
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    if (k & 1)
        cout << 1;
    else
        cout << (dfs(1, 0) * qp(C(n, k), MOD - 2) + 1) % MOD;
    return 0;
}