/*
 * @FilePath: \c++\T790723.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:16:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int w, v;
};
int t, n, m, w, v, c, dp[5005], ans, ddp[5005];
vector<Node> cr;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m, cr.clear(), ans = 0;
        for (int i = 0; i <= m; i++)
            dp[i] = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> w >> v >> c;
            if (c == 1)
            {
                for (int j = m; j >= w; j--)
                    dp[j] = max(dp[j], dp[j - w] + v);
            }
            else
                cr.push_back({w, v});
        }
        ans = dp[m];
        for (auto i : cr)
        {
            for (int j = 0; j <= m; j++)
                ddp[j] = dp[j];
            for (int j = i.w; j <= m; j++)
                ddp[j] = max(ddp[j], ddp[j - i.w] + i.v);
            ans = max(ans, ddp[m]);
        }
        cout << ans << "\n";
    }
    return 0;
}