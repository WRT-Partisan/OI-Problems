/*
 * @FilePath: \c++\ABC437C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 20:01:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, w, p, s[300005], sum, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        sum = ans = 0;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> w >> p, s[i] = w + p, sum += p;
        sort(s + 1, s + n + 1);
        for (int i = 1; i <= n; i++)
        {
            if (sum - s[i] >= 0)
                sum -= s[i], ans++;
            else
                break;
        }
        cout << ans << "\n";
    }
    return 0;
}