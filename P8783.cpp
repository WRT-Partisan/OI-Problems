/*
 * @FilePath: \c++\P8783.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 16:49:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, k, a[505][505], s[505][505], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j], s[i][j] = s[i - 1][j] + a[i][j];
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            int sum = 0;
            for (int l = 1, r = 0; l <= m; l++)
            {
                while (r < m && sum + s[j][r + 1] - s[i - 1][r + 1] <= k)
                    sum += s[j][r + 1] - s[i - 1][r + 1], r++;
                ans += r - l + 1;
                sum -= s[j][l] - s[i - 1][l];
            }
        }
    }
    cout << ans;
    return 0;
}