/*
 * @FilePath: \c++\A1308.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 17:31:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a, b, c;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        scanf("%lld", &k);
        if (k == 1)
            a++;
        else if (k == 5)
            b++;
        else if (k == 10)
            c++;
    }
    printf("%lld\n%lld\n%lld", a, b, c);
    return 0;
}