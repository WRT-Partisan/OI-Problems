/*
 * @FilePath: \c++\ABC468C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 19:46:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, p[15], q[15], ans, b[15], a[15];
int check()
{
    bool tmp = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] > q[i])
            return 0;
        if (a[i] < q[i])
        {
            tmp = 1;
            break;
        }
    }
    if (tmp == 0)
        return 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] < p[i])
            return 0;
        if (a[i] > p[i])
            return 1;
    }
    return 0;
}
int dfs(int x)
{
    if (x > n)
        return check();
    int res = 0;
    for (int i = 1; i <= n; i++)
        if (!b[i])
            b[i] = 1, a[x] = i, res += dfs(x + 1), b[i] = 0;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> p[i];
    for (int i = 1; i <= n; i++)
        cin >> q[i];
    cout << dfs(1);
    return 0;
}