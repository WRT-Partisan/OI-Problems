/*
 * @FilePath: \c++\P10732.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 14:47:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int s, e;
signed main()
{
    scanf("%lld%lld", &s, &e);
    for (int i = s; i <= e; i++)
    {
        int num = i, x = 0;
        while (num > 0)
            x *= 10, x += num % 10, num /= 10;
        if (x == i)
            printf("Palindrome!\n");
        else
            printf("%lld\n", i);
    }
    return 0;
}