/*
 * @FilePath: \c++\P1957.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 13:18:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, b, c, tmp;
string s;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        cin >> s;
        if (s == "a" || s == "b" || s == "c")
        {
            if (s == "a")
                tmp = 1;
            else if (s == "b")
                tmp = 2;
            else if (s == "c")
                tmp = 3;
            scanf("%lld%lld", &a, &b);
        }
        else
        {
            scanf("%lld", &b);
            a = 0;
            for (char i : s)
                a *= 10, a += i - '0';
        }
        if (tmp == 1)
            c = a + b, printf("%lld+%lld=%lld\n", a, b, c);
        else if (tmp == 2)
            c = a - b, printf("%lld-%lld=%lld\n", a, b, c);
        else if (tmp == 3)
            c = a * b, printf("%lld*%lld=%lld\n", a, b, c);
        int num = 2;
        if (a == 0)
            a = 1;
        while (a)
            num++, a /= 10;
        if (b == 0)
            b = 1;
        while (b)
            num++, b /= 10;
        if (c < 0)
            num++, c = -c;
        else if (c == 0)
            c = 1;
        while (c)
            num++, c /= 10;
        printf("%lld\n", num);
    }
    return 0;
}