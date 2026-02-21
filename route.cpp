/*
 * @FilePath: \c++\route.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-05 17:20:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, k, c[100005], u, v, q, ans;
vector<int> mp[100005];
bool book[100005];
bool dfs(int x, int t, int f)
{
    if (x == t)
        return 1;
    for (auto i : mp[x])
    {
        if (i == f || book[i])
            continue;
        book[i] = 1;
        if (dfs(i, t, x))
            return 1;
        book[i] = 0;
    }
    return 0;
}
bool dfs2(int x, int t, int f)
{
    if (x == t)
        return 1;
    for (auto i : mp[x])
    {
        if (i == f || book[i])
            continue;
        book[i] = 1;
        bool res = dfs2(i, t, x);
        book[i] = 0;
        if (res)
            return 1;
    }
    return 0;
}
signed main()
{
    freopen("route.in", "r", stdin);
    freopen("route.out", "w", stdout);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (c[i] != c[j])
                continue;
            memset(book, 0, sizeof(book));
            book[i] = 1;
            if (dfs(i, j, 0) == 0)
                continue;
            for (int l = i + 1; l <= n; l++)
            {
                if (l == j || book[l])
                    continue;
                for (int r = l + 1; r <= n; r++)
                {
                    if (r == j || c[l] != c[r] || book[r])
                        continue;
                    book[l] = 1;
                    ans += dfs2(l, r, 0);
                    book[l] = 0;
                }
            }
        }
    }
    cout << ans << "\n";
    while (m--)
    {
        ans = 0;
        cin >> q;
        for (int i = 1; i <= n; i++)
        {
            if (i == q)
                continue;
            for (int j = i + 1; j <= n; j++)
            {
                if (c[i] != c[j] || j == q)
                    continue;
                memset(book, 0, sizeof(book));
                book[i] = 1;
                if (dfs(i, j, 0) == 0)
                    continue;
                for (int l = i + 1; l <= n; l++)
                {
                    if (l == j || book[l] || l == q)
                        continue;
                    for (int r = l + 1; r <= n; r++)
                    {
                        if (r == j || c[l] != c[r] || book[r] || r == q)
                            continue;
                        book[l] = 1;
                        ans += dfs2(l, r, 0);
                        book[l] = 0;
                    }
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
// 没时间写特殊性质了(╥﹏╥)