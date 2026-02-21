/*
 * @FilePath: \c++\P10815.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-28 18:50:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, s;
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar_unlocked();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar_unlocked();
    }
    while (ch >= '0' && ch <= '9')
        x = x * 10 + ch - '0', ch = getchar_unlocked();
    return x * f;
}
inline void write(int x)
{
    if (x < 0)
        putchar('-'), x = -x;
    if (x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
    return;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    n = read();
    while (n--)
        a = read(), s += a;
    write(s);
    return 0;
}