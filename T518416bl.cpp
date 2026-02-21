/*
 * @FilePath: \c++\T518416bl.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-13 16:23:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], b[100005], op, l, r, x;
signed main()
{
    scanf("%lld%lld", &n, &m);
    if (n > 1000)
    {
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            if (a[i] % 4 == 0)
                b[i] = a[i];
            else if (a[i] % 4 == 1)
                b[i] = 1;
            else if (a[i] % 4 == 2)
                b[i] = a[i] + 1;
            else if (a[i] % 4 == 3)
                b[i] = 0;
        }
        for (int i = 1; i <= n; i++)
            b[i] += b[i - 1];
        while (m--)
        {
            scanf("%lld%lld%lld", &op, &l, &r);
            printf("%lld\n", b[r] - b[l - 1]);
        }
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        if (a[i] % 4 == 0)
            b[i] = a[i];
        else if (a[i] % 4 == 1)
            b[i] = 1;
        else if (a[i] % 4 == 2)
            b[i] = a[i] + 1;
        else if (a[i] % 4 == 3)
            b[i] = 0;
    }
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
        {
            scanf("%lld", &x);
            for (int i = l; i <= r; i++)
            {
                a[i] += x;
                if (a[i] % 4 == 0)
                    b[i] = a[i];
                else if (a[i] % 4 == 1)
                    b[i] = 1;
                else if (a[i] % 4 == 2)
                    b[i] = a[i] + 1;
                else if (a[i] % 4 == 3)
                    b[i] = 0;
            }
        }
        else if (op == 2)
        {
            int ans = 0;
            for (int i = l; i <= r; i++)
                ans += b[i];
            printf("%lld\n", ans);
        }
    }

    return 0;
}