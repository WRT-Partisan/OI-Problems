/*
 * @FilePath: \c++\P7909.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-13 18:08:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, l, r;
signed main()
{
    scanf("%lld%lld%lld", &n, &l, &r);
    if (l / n == r / n)
        printf("%lld", r % n);
    else
        printf("%lld", n - 1);

    return 0;
}