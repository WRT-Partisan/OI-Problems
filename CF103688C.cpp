/*
 * @FilePath: \c++\CF103688C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-17 13:49:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18, FINF = -INF;
int n, a[100005], u, v, dpb[100005], dpr[100005];
vector<int> mp[100005];
void dfs(int x, int f)
{
    dpr[x] = FINF, dpb[x] = INF;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), dpr[x] = max(min(a[x] < a[i] ? dpr[i] : INF, a[x] < dpb[i] ? a[i] : INF), dpr[x]), dpb[x] = min(max(a[x] > a[i] ? dpb[i] : FINF, a[x] > dpr[i] ? a[i] : FINF), dpb[x]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cout << (dpr[1] != INF || dpb[1] != FINF ? "YES" : "NO");
    return 0;
}