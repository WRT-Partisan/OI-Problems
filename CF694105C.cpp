/*
 * @FilePath: \c++\CF694105C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 14:21:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, c[200005], sum, sig, cur, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, sum = sig = cur = ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> c[i], sum += c[i], sig += c[i] == 1, ans += (c[i] == 1 ? 0ll : c[i]), cur += max(0ll, c[i] / 2 - 1);
        if (sig > 0 && sig + 1 == n)
            ans++;
        if (sum < 3)
            cout << 0 << "\n";
        else
            cout << min(sum, ans + min(sig, cur)) << "\n";
    }
    return 0;
}