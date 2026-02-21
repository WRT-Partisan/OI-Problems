/*
 * @FilePath: \c++\B2084.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:59:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
signed main()
{
    scanf("%lld", &n);
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            printf("%lld", n / i);
    return 0;
}