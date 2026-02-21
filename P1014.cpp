/*
 * @FilePath: \c++\P1014.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-09 09:08:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k = 1;
signed main()
{
    scanf("%lld", &n);
    while (n > k)
        n -= k++;
    if (k % 2)
        printf("%lld/%lld", k + 1 - n, n);
    else
        printf("%lld/%lld", n, k + 1 - n);
    return 0;
}