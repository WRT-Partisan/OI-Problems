/*
 * @FilePath: \c++\A1144.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 16:27:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
signed main()
{
    scanf("%lld", &n);
    printf("%lld %lld", n / 60, n % 60);
    return 0;
}