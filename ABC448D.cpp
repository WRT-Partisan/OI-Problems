/*
 * @FilePath: \c++\ABC448D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 19:53:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], b[200005], u, v, nt, ans[200005], cnt[200005], sum;
vector<int> mp[200005];
void dfs(int x, int f)
{
    if (cnt[a[x]]++ == 1)
        sum++;
    ans[x] = sum > 0;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
    if (cnt[a[x]]-- == 2)
        sum--;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[i] = a[i];
    sort(b + 1, b + n + 1);
    nt = unique(b + 1, b + n + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(b + 1, b + nt + 1, a[i]) - b;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
        cout << (ans[i] ? "Yes\n" : "No\n");
    return 0;
}