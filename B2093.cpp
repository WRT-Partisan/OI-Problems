/*
 * @FilePath: \c++\B2093.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 17:02:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[10005], x;
signed main()
{
    scanf("%lld", &n);
    for (int i = 0; i < n; i++)
        scanf("%lld", &a[i]);
    scanf("%lld", &x);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            printf("%lld", i);
            return 0;
        }
    }
    printf("-1");
    return 0;
}