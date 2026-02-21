/*
 * @FilePath: \c++\B2092.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 16:58:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
bool a[5005];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i * i <= n; i++)
        printf("%lld ", i * i);
    return 0;
}