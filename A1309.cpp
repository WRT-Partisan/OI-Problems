/*
 * @FilePath: \c++\A1309.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:35:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, n, ans = 1;
signed main()
{
    scanf("%lld%lld", &a, &n);
    if (n == 0)
        printf("1");
    else
    {
        for (int i = 1; i <= n; i++)
            ans *= a;
        printf("%lld", ans);
    }
    return 0;
}