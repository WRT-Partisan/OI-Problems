/*
 * @FilePath: \c++\ABC453C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 19:53:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[25];
int dfs(int x, int p, int s)
{
    if (x > n)
        return s;
    int res = 0;
    if (p < 0 && p + a[x] > 0)
        res = max(res, dfs(x + 1, p + a[x], s + 1));
    else
        res = max(res, dfs(x + 1, p + a[x], s));
    if (p > 0 && p - a[x] < 0)
        res = max(res, dfs(x + 1, p - a[x], s + 1));
    else
        res = max(res, dfs(x + 1, p - a[x], s));
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] *= 2;
    cout << dfs(1, 1, 0);
    return 0;
}