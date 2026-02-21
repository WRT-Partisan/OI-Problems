/*
 * @FilePath: \c++\B2083.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:45:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, f;
char c;
signed main()
{
    scanf("%lld%lld %c%lld", &a, &b, &c, &f);
    for (int i = 1; i <= b; i++)
        printf("%c", c);
    printf("\n");
    for (int i = 2; i < a; i++)
    {
        printf("%c", c);
        for (int j = 2; j < b; j++)
            printf("%c", f ? c : ' ');
        printf("%c\n", c);
    }
    for (int i = 1; i <= b; i++)
        printf("%c", c);
    return 0;
}