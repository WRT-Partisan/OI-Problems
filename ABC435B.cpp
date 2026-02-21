/*
 * @FilePath: \c++\ABC435B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 19:56:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[55], ans, s[55];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    for (int l = 1; l <= n; l++)
    {
        for (int r = l; r <= n; r++)
        {
            bool tmp = 1;
            for (int i = l; i <= r; i++)
            {
                if ((s[r] - s[l - 1]) % a[i] == 0)
                {
                    tmp = 0;
                    break;
                }
            }
            ans += tmp;
        }
    }
    cout << ans;
    return 0;
}