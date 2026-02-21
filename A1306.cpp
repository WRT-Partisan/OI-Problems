#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, b, c, an, bn, cn;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        scanf("%lld%lld%lld", &a, &b, &c);
        an += a, bn += b, cn += c;
    }
    printf("%lld %lld %lld %lld", an, bn, cn, an + bn + cn);
    return 0;
}