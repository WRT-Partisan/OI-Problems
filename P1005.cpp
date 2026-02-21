/*
 * @FilePath: \c++\P1005.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-20 09:10:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
inline __int128 read()
{
    __int128 x = 0, f = 1;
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
inline void write(__int128 x)
{
    if (x < 0)
        putchar('-'), x = -x;
    if (x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
    return;
}
__int128 n, m, a[100], dp[100][100], ans = 0;
signed main()
{
    n = read(), m = read();
    for (long long ii = 1; ii <= n; ii++)
    {
        memset(dp, 0, sizeof(dp));
        for (long long jj = 1; jj <= m; jj++)
        {
            a[jj] = read();
            for (long long len = 1; len <= m; len++)
            {
                for (long long i = 1; i <= m - len + 1; i++)
                {
                    long long j = i + len - 1;
                    dp[i][j] = max(dp[i + 1][j] * 2 + a[i] * 2, dp[i][j - 1] * 2 + a[j] * 2);
                }
            }
        }
        ans += dp[1][m];
    }
    write(ans);
    return 0;
}