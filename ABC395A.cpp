/*
 * @FilePath: \c++\ABC395A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 20:30:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        if (a[i] <= a[i - 1])
        {
            printf("No");
            return 0;
        }
    }
    printf("Yes");
    return 0;
}