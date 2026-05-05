/*
 * @FilePath: \c++\CF600E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-04 15:43:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[100005], u, v, lp[100005], rp[100005], dfn, id[100005], sz[100005], son[100005], ans[100005], cnt[100005], mx, sum;
vector<int> mp[100005];
void init(int x, int f)
{
    lp[x] = ++dfn;
    id[dfn] = x;
    sz[x] = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        init(i, x);
        sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x)
{
    cnt[x]++;
    if (mx < cnt[x])
        mx = cnt[x], sum = x;
    else if (mx == cnt[x])
        sum += x;
}
void del(int x)
{
    for (int i = lp[x]; i <= rp[x]; i++)
        cnt[a[id[i]]]--;
    mx = sum = 0;
}
void dfs(int x, int f, bool keep)
{
    for (auto i : mp[x])
        if (i != f && i != son[x])
            dfs(i, x, 0);
    if (son[x] > 0)
        dfs(son[x], x, 1);
    add(a[x]);
    for (auto i : mp[x])
        if (i != son[x] && i != f)
            for (int j = lp[i]; j <= rp[i]; j++)
                add(a[id[j]]);
    ans[x] = sum;
    if (!keep)
        del(x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    init(1, 0), dfs(1, 0, 0);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}