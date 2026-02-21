/*
 * @FilePath: \c++\T715164.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:36:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
};
int n, m, q, tt, ans[4], xa, ya, xb, yb, t, x, y, f[2][1005][1005];
vector<Node> qr[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> q >> tt >> xa >> ya >> xb >> yb;
    while (q--)
        cin >> t >> x >> y, qr[t].push_back({x, y});
    f[1][xa][ya] = 2, f[1][xb][yb] = 1;
    for (auto i : qr[1])
        ans[f[1][i.x][i.y]]++;
    for (int t = 2; t <= tt; t++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                if (f[(t - 1) % 2][i][j] == 3)
                    f[t % 2][i][j] = 0;
                else if (f[(t - 1) % 2][i][j] == 1 || f[(t - 1) % 2][i][j] == 2)
                    f[t % 2][i][j] = f[(t - 1) % 2][i][j];
                else
                {
                    bool wt = 0, fr = 0;
                    if (f[(t - 1) % 2][i - 1][j] == 1 || f[(t - 1) % 2][i][j - 1] == 1 || f[(t - 1) % 2][i + 1][j] == 1 || f[(t - 1) % 2][i][j + 1] == 1)
                        wt = 1;
                    if (f[(t - 1) % 2][i - 1][j] == 2 || f[(t - 1) % 2][i][j - 1] == 2 || f[(t - 1) % 2][i + 1][j] == 2 || f[(t - 1) % 2][i][j + 1] == 2)
                        fr = 1;
                    if (wt && fr)
                        f[t % 2][i][j] = 3;
                    else if (wt)
                        f[t % 2][i][j] = 1;
                    else if (fr)
                        f[t % 2][i][j] = 2;
                    else
                        f[t % 2][i][j] = 0;
                }
            }
        }
        for (auto i : qr[t])
            ans[f[t % 2][i.x][i.y]]++;
    }
    cout << ans[0] << " " << ans[1] << " " << ans[2] << " " << ans[3];
    return 0;
}