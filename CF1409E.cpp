/*
 * @FilePath: \c++\CF1409E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-12 18:30:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k, a[200005], rmax[200005], lsize[200005], ans;
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * f;
}
void write(int x)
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
    t = read();
    while (t--)
    {
        memset(rmax, 0, sizeof(rmax));
        memset(lsize, 0, sizeof(lsize));
        ans = 0;
        n = read(), k = read();
        for (register int i(1); i <= n; ++i)
            a[i] = read();
        for (register int i(1); i <= n; ++i)
            read();
        sort(a + 1, a + n + 1);
        for (register int l(1), r(0); l <= n; ++l)
        {
            while (r < n && a[r + 1] - a[l] <= k)
                ++r, rmax[r] = max(rmax[r - 1], r - l + 1);
            lsize[l] = r - l + 1;
        }
        for (register int i(1); i <= n; ++i)
            ans = max(ans, lsize[i] + rmax[i - 1]);
        write(ans);
        putchar('\n');
    }
    return 0;
}