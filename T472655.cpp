/*
 * @FilePath: \c++\T472655.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 14:30:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, k, p;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld%lld%lld%lld", &n, &m, &k, &p);
        if (k > m)
            printf("Divide\n");
        else if ((m - k + 1) * n > p)
            printf("Together\n");
        else if (n * m - p >= k)
            printf("Chance\n");
        else
            printf("Divide\n");
    }
    return 0;
}