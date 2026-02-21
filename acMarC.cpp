/*
 * @FilePath: \c++\acMarC.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 18:52:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, ans, now;
int getbit(int x)
{
    int ans = 0;
    while (x > 0)
        ans++, x >>= 1;
    return ans - 1;
}
signed main()
{
    freopen("copy.in", "r", stdin);
    freopen("copy.out", "w", stdout);
    scanf("%lld", &t);
    while (t--)
    {
        ans = now = 0;
        scanf("%lld", &n);
        for (int i = 0; n > 0; i++)
        {
            if (n % (1 << (i + 1)) - (1 << i) >= 0)
            {
                n -= (1 << i);
                ans += (i - now) * 2 + 2;
                now = i;
            }
        }
        printf("%lld\n", ans - 1);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}