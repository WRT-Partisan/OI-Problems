/*
 * @FilePath: \c++\Roundabout_Rounding.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-14 20:08:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld", &n);
        if (n < 45)
            printf("0\n");
        else if (n < 50)
            printf("%lld\n", n - 44);
        else if (n < 445)
            printf("5\n");
        else if (n < 500)
            printf("%lld\n", 5 + n - 444);
        else if (n < 4445)
            printf("60\n");
        else if (n < 5000)
            printf("%lld\n", 60 + n - 4444);
        else if (n < 44445)
            printf("615\n");
        else if (n < 50000)
            printf("%lld\n", 615 + n - 44444);
        else if (n < 444445)
            printf("6170\n");
        else if (n < 500000)
            printf("%lld\n", 6170 + n - 444444);
        else if (n < 4444445)
            printf("61725\n");
        else if (n < 5000000)
            printf("%lld\n", 61725 + n - 4444444);
        else if (n < 44444445)
            printf("617280\n");
        else if (n < 50000000)
            printf("%lld\n", 617280 + n - 44444444);
        else if (n < 444444445)
            printf("6172835\n");
        else if (n < 500000000)
            printf("%lld\n", 6172835 + n - 444444444);
        else
            printf("61728390\n");
    }
    return 0;
}