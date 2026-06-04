/*
 * @FilePath: \c++\CF2229C2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 22:43:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[200005], s[200005], op, ans[200005], cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, op = cnt = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = n; i > 0; i--)
            if ((op ? -s[i] : s[i]) > 0 && (op ? -a[i] : a[i]) > 0)
                ans[++cnt] = i, op = !op;
        cout << cnt << "\n";
        for (int i = 1; i <= cnt; i++)
            cout << ans[i] << " ";
        cout << "\n";
    }
    return 0;
}