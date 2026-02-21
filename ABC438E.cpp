/*
 * @FilePath: \c++\ABC438E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 19:53:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[200005], nxt[200005][32], s[200005][32], t, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        nxt[i][0] = a[i], s[i][0] = i;
    for (int i = 1; i < 32; i++)
        for (int j = 1; j <= n; j++)
            nxt[j][i] = nxt[nxt[j][i - 1]][i - 1], s[j][i] = s[j][i - 1] + s[nxt[j][i - 1]][i - 1];
    while (q--)
    {
        cin >> t >> b;
        int ans = 0;
        for (int i = 31; i >= 0; i--)
            if ((t >> i) & 1)
                ans += s[b][i], b = nxt[b][i];
        cout << ans << "\n";
    }
    return 0;
}