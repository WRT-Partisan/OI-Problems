/*
 * @FilePath: \c++\P9066.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 10:00:09
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-14 15:46:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, x1, x2, a1, a2, x[500005], a[500005];
signed main()
{
    scanf("%lld", &n);
    if (n == 2)
    {
        scanf("%lld%lld%lld%lld", &x1, &x2, &a1, &a2);
        if (a1 > a2)
            printf("0 %lld", x1);
        else
            printf("%lld 0", x2);
    }
    else
    {
        bool temp = 1;
        int maxi = 0;
        for (int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            if (a[i] > a[maxi])
                maxi = i;
        }
        for (int i = 1; i <= n; i++)
        {
            if (i == maxi)
                printf("0 ");
            else
                printf("%lld ", x[maxi]);
        }
    }

    return 0;
}