/*
 * @FilePath: \c++\ABC400E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 22:03:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, a, t[1000005];
bool check(int x)
{
    int num = 0, nn = x;
    for (int i = 2; i * i < x && nn > 1; i++)
    {
        if (nn % i == 0)
            num++;
        while (nn % i == 0)
            nn /= i;
    }
    return (nn > 1 && num == 1) || (nn == 1 && num == 2);
}
int _sqrt(int x)
{
    int l = 1, r = 1000000, mid;
    while (l < r)
    {
        mid = (l + r + 1) >> 1;
        if (mid * mid > x)
            r = mid - 1;
        else
            l = mid;
    }
    return l;
}
signed main()
{
    for (int i = 1; i <= 1000000; i++)
        t[i] = check(i) ? i : t[i - 1];
    scanf("%lld", &q);
    while (q--)
    {
        scanf("%lld", &a);
        printf("%lld\n", t[_sqrt(a)] * t[_sqrt(a)]);
    }
    return 0;
}