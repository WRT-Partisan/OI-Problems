/*
 * @FilePath: \c++\CF2014C.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-16 20:35:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[200005], all;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        all = 0;
        scanf("%lld", &n);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]), all += a[i];
        sort(a + 1, a + n + 1);
        if (n <= 2)
            printf("-1\n");
        else if (a[n / 2 + 1] * n * 2 - all < 0)
            printf("0\n");
        else
            printf("%lld\n", a[n / 2 + 1] * n * 2 - all + 1);
    }
    return 0;
}