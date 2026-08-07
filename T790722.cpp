/*
 * @FilePath: \c++\T790722.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:12:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, x, y, ans, prime[700000], cnt, book[10000005], mn[10000005], a[15], b[15], ca, cb;
void init()
{
    for (int i = 2; i <= 10000000; i++)
    {
        if (!book[i])
            prime[++cnt] = i, mn[i] = i;
        for (int j = 1; j <= cnt && i * prime[j] <= 10000000; j++)
        {
            mn[i * prime[j]] = prime[j], book[i * prime[j]] = 1;
            if (i % prime[j] == 0)
                break;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t, init();
    while (t--)
    {
        cin >> x >> y, ans = 1, ca = cb = 0;
        while (x > 1)
        {
            int num = mn[x];
            a[ca++] = num;
            while (x % num == 0)
                x /= num;
        }
        while (y > 1)
        {
            int num = mn[y];
            b[cb++] = num;
            while (y % num == 0)
                y /= num;
        }
        int i, j;
        for (i = 0, j = 0; i < ca && j < cb;)
        {
            if (a[i] == b[j])
                i++, j++;
            else if (a[i] < b[j])
                ans *= a[i++];
            else
                ans *= b[j++];
        }
        while (i < ca)
            ans *= a[i++];
        while (j < cb)
            ans *= b[j++];
        cout << ans << "\n";
    }
    return 0;
}