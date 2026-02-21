/*
 * @FilePath: \c++\P11233.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-03 17:49:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[200005], s[200005], dp[200005];
unordered_map<int, int> mp;
signed main()
{
    cin >> t;
    while (t--)
    {
        mp.clear();
        memset(s, 0, sizeof(s));
        memset(dp, 0, sizeof(dp));
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            s[i] = s[i - 1];
            dp[i] = dp[i - 1];
            if (a[i] == a[i - 1])
                s[i] += a[i], dp[i] = max(dp[i], dp[i - 1] + a[i]);
            else if (mp[a[i]])
                dp[i] = max(dp[i], dp[mp[a[i]] + 1] + s[i - 1] - s[mp[a[i]] + 1] + a[i]);
            mp[a[i]] = i;
        }
        cout << dp[n] << "\n";
    }
    return 0;
}