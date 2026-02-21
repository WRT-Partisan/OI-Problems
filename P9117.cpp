/*
 * @FilePath: \c++\P9117.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-18 08:06:38
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-18 08:16:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int color, times;
} h[100005], l[100005];
int t, n, m, q, opt, x, c;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        for (int i = 1; i <= 100000; i++)
            h[i] = l[i] = {0, 0};
        scanf("%lld%lld%lld", &n, &m, &q);
        for (int i = 1; i <= q; i++)
        {
            scanf("%lld%lld%lld", &opt, &x, &c);
            if (opt == 0)
                h[x] = {c, i};
            else
                l[x] = {c, i};
        }
        for (int i = 1; i <= n;i++)
        {
            for (int j = 1; j <= m;j++)
            {
                if (h[i].times>l[j].times)
                    printf("%lld ", h[i].color);
                else
                    printf("%lld ", l[j].color);
            }
            printf("\n");
        }
    }

    return 0;
}