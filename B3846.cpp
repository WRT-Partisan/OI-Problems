/*
 * @FilePath: \c++\B3846.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 16:14:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, ans;
signed main()
{
    scanf("%lld%lld", &a, &b);
    for (int i = a + 1; i < b; i++)
    {
        if (i % 100 == 0)
            ans += i % 400 == 0 ? i : 0;
        else
            ans += i % 4 == 0 ? i : 0;
    }
    printf("%lld", ans);
    return 0;
}