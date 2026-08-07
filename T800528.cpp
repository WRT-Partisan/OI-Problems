/*
 * @FilePath: \c++\T800528.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 13:55:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], ans;
mt19937_64 rnd(time(0));
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            if (i == k)
                continue;
            for (int j = i + 1; j <= n; j++)
            {
                if (j == k)
                    continue;
                ans = max(ans, (a[i] + a[j]) % a[k]);
            }
        }
    }
    cout << ans;
    return 0;
}