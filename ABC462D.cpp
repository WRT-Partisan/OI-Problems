/*
 * @FilePath: \c++\ABC462D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 19:41:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, d, s, t, ans, cf[1000005], sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> d;
    for (int i = 1; i <= n; i++)
    {
        cin >> s >> t;
        if (t - s >= d)
            cf[s]++, cf[t - d + 1]--;
    }
    for (int i = 1; i <= 1000000; i++)
        sum += cf[i], ans += sum * (sum - 1) / 2;
    cout << ans;
    return 0;
}