/*
 * @FilePath: \c++\ABC412D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-27 09:54:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v;
} e[1005];
int n, m, u, v, ans = 1e17, d[10], cnt;
bool mp[10][10];
void dfs(int x)
{
    if (x > n)
    {
        int h = 0, t = 0;
        for (int i = 1; i <= cnt; i++)
        {
            if (mp[e[i].u][e[i].v])
                h++;
            else
                t++;
        }
        ans = min(ans, m + t - h);
        return;
    }
    if (d[x] == 2)
        dfs(x + 1);
    else if (d[x] == 1)
    {
        for (int i = x + 1; i <= n; i++)
        {
            if (d[i] != 2)
            {
                d[x]++, d[i]++, e[++cnt] = {x, i};
                dfs(x + 1);
                cnt--, d[x]--, d[i]--;
            }
        }
    }
    else
    {
        for (int i = x + 1; i <= n; i++)
        {
            if (d[i] != 2)
            {
                for (int j = i + 1; j <= n; j++)
                {
                    if (d[j] != 2)
                    {
                        d[x] += 2, d[i]++, d[j]++, e[++cnt] = {x, i}, e[++cnt] = {x, j};
                        dfs(x + 1);
                        d[x] -= 2, d[i]--, d[j]--, cnt -= 2;
                    }
                }
            }
        }
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[min(u, v)][max(u, v)] = 1;
    dfs(1);
    cout << ans;
    return 0;
}