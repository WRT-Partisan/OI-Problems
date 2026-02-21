/*
 * @FilePath: \c++\P1042.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-09 19:00:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
char c;
int a, b;
signed main()
{
    while (cin >> c)
    {
        if (c == 'E')
            break;
        s += c;
    }
    for (auto i : s)
    {
        if (i == 'W')
            a++;
        else if (i == 'L')
            b++;
        if (max(a, b) >= 11 && fabs(a - b) > 1)
            printf("%lld:%lld\n", a, b), a = b = 0;
    }
    printf("%lld:%lld\n\n", a, b);
    a = b = 0;
    for (auto i : s)
    {
        if (i == 'W')
            a++;
        else if (i == 'L')
            b++;
        if (max(a, b) >= 21 && fabs(a - b) > 1)
            printf("%lld:%lld\n", a, b), a = b = 0;
    }
    printf("%lld:%lld\n", a, b);
    return 0;
}