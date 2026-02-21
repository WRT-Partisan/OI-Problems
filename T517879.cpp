/*
 * @FilePath: \c++\T517879.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 17:08:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105][105], m, p[105];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i][0]);
        for (int j = 1; j <= a[i][0]; j++)
            scanf("%lld", &a[i][j]);
    }
    scanf("%lld", &m);
    while (m--)
    {
        int ans = 0;
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &p[i]);
            if (p[i] == 1)
            {
                bool temp = 1;
                for (int j = 1; j <= a[i][0]; j++)
                {
                    if (p[a[i][j]] == 0)
                    {
                        temp = 0;
                        break;
                    }
                }
                ans += temp;
            }
        }
        printf("%lld\n", ans);
    }

    return 0;
}