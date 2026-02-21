/*
 * @FilePath: \c++\P10314.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:39:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t;
double n;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lf", &n);
        printf("%.6lf\n", floor(n));
    }
    return 0;
}