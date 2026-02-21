/*
 * @FilePath: \c++\P1760.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-09 19:46:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, s[5000] = {1, 1};
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        for (int i = 1; i <= s[0]; i++)
            s[i] <<= 1;
        for (int i = 1; i <= s[0]; i++)
            s[i + 1] += s[i] / 10, s[i] %= 10;
        if (s[s[0] + 1])
            s[0]++;
    }
    s[1]--;
    for (int i = s[0]; i >= 1; i--)
        printf("%lld", s[i]);
    return 0;
}