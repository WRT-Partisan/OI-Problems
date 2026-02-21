/*
 * @FilePath: \c++\ABC404E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-03 21:03:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 100000;
int n, c[2005], a[2005], dis[2005], st[2005][40], pre[2005], now, sum;
vector<int> mp[2005];
void init()
{
    for (int i = 1; i <= n; i++)
        st[i][0] = i;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
        {
            if (st[i][j - 1] - c[st[i][j - 1]] <= st[i + (1 << (j - 1))][j - 1] - c[st[i + (1 << (j - 1))][j - 1]])
                st[i][j] = st[i][j - 1];
            else
                st[i][j] = st[i + (1 << (j - 1))][j - 1];
        }
}
int ask(int l, int r)
{
    if (l > r)
        return INF;
    int x = __lg(r - l + 1);
    if (st[l][x] - c[st[l][x]] <= st[r - (1 << x) + 1][x] - c[st[r - (1 << x) + 1][x]])
        return st[l][x];
    return st[r - (1 << x) + 1][x];
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld", &c[i]);
        for (int j = i - c[i]; j < i; j++)
            mp[j].push_back(i);
    }
    init();
    for (int i = 1; i < n; i++)
    {
        scanf("%lld", &a[i]);
        if (a[i] > 0)
            pre[i] = now, now = i;
    }
    for (int i = now; i > 0;)
    {
        int idx = i;
        while (idx > pre[i])
        {
            sum++;
            if (idx - c[idx] <= pre[i])
            {
                idx = pre[i];
                i = idx;
                break;
            }
            idx = ask(idx - c[idx], idx - 1);
        }
    }
    printf("%lld", sum);
    return 0;
}