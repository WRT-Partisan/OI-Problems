/*
 * @FilePath: \c++\ABC404D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-03 20:40:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e15;
int n, m, c[15], k, u, ans = 1e15, book[15], sum[105];
vector<int> mp2[15];
void dfs(int x)
{
    if (x > n)
    {
        int ret = 0;
        memset(sum, 0, sizeof(sum));
        for (int i = 1; i <= n; i++)
        {
            if (book[i] > 0)
            {
                ret += c[i] * book[i];
                for (auto j : mp2[i])
                    sum[j] += book[i];
            }
        }
        bool temp = 0;
        for (int i = 1; i <= m; i++)
        {
            if (sum[i] < 2)
            {
                temp = 1;
                break;
            }
        }
        if (temp)
            return;
        ans = min(ans, ret);
        return;
    }
    book[x] = 0;
    dfs(x + 1);
    book[x] = 1;
    dfs(x + 1);
    book[x] = 2;
    dfs(x + 1);
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &c[i]);
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld", &k);
        while (k--)
            scanf("%lld", &u), mp2[u].push_back(i);
    }
    dfs(1);
    printf("%lld", ans);
    return 0;
}