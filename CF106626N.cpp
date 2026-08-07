/*
 * @FilePath: \c++\CF106626N.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-05 15:32:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int t, n, a[800010], b[12] = {0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0}, bo[800010], sum, p[10], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        sum = ans = 0, cin >> n >> s, n *= 4;
        memset(p, 0, sizeof(p));
        for (int i = 1; i <= n; i++)
            bo[i] = 0;
        for (int i = 0; i < n; i++)
            a[i + 1] = a[i + n + 1] = s[i] - '0';
        for (int i = 1; i <= n; i++)
        {
            int f = 0;
            if (a[i] == 0)
            {
                for (int u = 0; u < 12; u++)
                {
                    if (a[i + u] == b[u])
                        continue;
                    f = 1;
                    break;
                }
                if (f == 0)
                    bo[i] = 1, sum++, p[i % 4]++;
            }
        }
        for (int i = 0; i < 4; i++)
        {
            if (p[i] == 1)
                ans += (n - 12) / 4 + 1;
            else if (p[i] >= 2)
                ans += n / 4;
        }
        cout << ans << "\n";
    }
    return 0;
}