/*
 * @FilePath: \c++\CF2014B.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-16 20:18:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld%lld", &n, &k);
        if (k % 4 == 1)
        {
            if (n % 4 == 1 || n % 4 == 3)
                printf("NO\n");
            else
                printf("YES\n");
        }
        else if (k % 4 == 2)
            printf("NO\n");
        else if (k % 4 == 3)
        {
            if (n % 4 == 1 || n % 4 == 3)
                printf("YES\n");
            else
                printf("NO\n");
        }
        else if (k % 4 == 0)
            printf("YES\n");
    }
    return 0;
}