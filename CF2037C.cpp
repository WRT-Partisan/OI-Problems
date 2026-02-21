/*
 * @FilePath: \c++\CF2037C.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 20:40:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld", &n);
        if (n <= 4)
            printf("-1\n");
        else
        {
            for (int i = 2; i <= n; i += 2)
                if (i != 4)
                    printf("%lld ", i);
            printf("4 5 ");
            for (int i = 1; i <= n; i += 2)
                if (i != 5)
                    printf("%lld ", i);
            printf("\n");
        }
    }
    return 0;
}