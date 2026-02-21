/*
 * @FilePath: \c++\P9582.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-20 08:39:02
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-20 08:43:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m,a[2005][2005],sum[15],ans;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n;i++)
    {
        for (int j = 1; j <= m;j++)
        {
            scanf("%lld", &a[i][j]);
            sum[a[i][j]]++;
        }
    }
    for (int i = 1; i <= n;i++)
    {
        for (int j = 1; j <= m;j++)
        {
            ans += sum[a[i][j]] - 1;
            if (a[i][j]==a[i-1][j])
                ans--;
            if (a[i][j]==a[i+1][j])
                ans--;
            if (a[i][j]==a[i][j-1])
                ans--;
            if (a[i][j]==a[i][j+1])
                ans--;
        }
    }
    printf("%lld", ans);

    return 0;
}