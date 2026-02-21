/*
 * @FilePath: \c++\P7071.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-13 17:58:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
signed main()
{
    scanf("%lld", &n);
    if (n % 2)
    {
        printf("-1");
        return 0;
    }
    int num = 1, idx = 0;
    while (num * 2 <= n)
        num <<= 1, idx++;
    for (int i = idx; i >= 1; i--)
    {
        if (n >= num)
        {
            printf("%lld ", num);
            n -= num;
        }
        num >>= 1;
    }

    return 0;
}