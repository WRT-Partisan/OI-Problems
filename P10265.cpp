/*
 * @FilePath: \c++\P10265.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-01 07:56:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a1, a2, u;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            scanf("%lld", &u);
            if (i == m)
                a1 += u;
            if (j == m)
                a2 += u;
        }
    }
    printf("%lld %lld %lld", a1, a2, a1 + a2);
    return 0;
}