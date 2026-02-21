/*
 * @FilePath: \c++\POJ2773.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 09:59:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int m, k, cnt, a[1000005];
signed main()
{
    while (scanf("%lld%lld", &m, &k))
    {
        cnt = 0;
        for (int i = 1; i <= m; i++)
            if (__gcd(i, m) == 1)
                a[++cnt] = i;
        printf("%lld\n", ((k - 1) / cnt) * m + a[(k - 1) % cnt + 1]);
    }
    return 0;
}