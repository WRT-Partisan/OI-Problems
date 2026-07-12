/*
 * @FilePath: \c++\CF2048E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-25 16:32:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, ans[2005][1005];
int g(int x) { return x <= n * 2 ? x : x - n * 2; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        if (m >= n * 2)
        {
            cout << "no\n";
            continue;
        }
        cout << "yes\n";
        for (int i = 1; i <= n; i++)
            for (int j = 1, id = i * 2 - 1; j <= m; j++, id++)
                ans[g(id)][j] = i, ans[g(id + 1)][j] = i;
        for (int i = 1; i <= n * 2; i++)
        {
            for (int j = 1; j <= m; j++)
                cout << ans[i][j] << " ";
            cout << "\n";
        }
    }
    return 0;
}