/*
 * @FilePath: \c++\刷题.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-21 21:34:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int t, n;
signed main()
{
    scanf("%lld%lld", &t, &n);
    if (t%n==0)
        printf("%lld", t / n);
    else
        printf("%lld", t / n + 1);

    return 0;
}