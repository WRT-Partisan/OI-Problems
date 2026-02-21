/*
 * @FilePath: \c++\ABC410F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 16:56:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> m;
        vector<string> a(n + 1);
        for (int i = 1; i <= n; i++)
            cin >> a[i], a[i] = '$' + a[i];
        if (n > m)
        {
            vector<string> b(m + 1, string(n + 1, '0'));
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= m; j++)
                    b[j][i] = a[i][j];
            swap(n, m);
            a = move(b);
        }
        vector<vector<int>> mp(n + 1, vector<int>(m + 1));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                mp[i][j] = a[i][j] == '#' ? 1 : -1;
        vector<vector<int>> p(n + 1, vector<int>(m + 1));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                p[i][j] = p[i - 1][j] + mp[i][j];
        vector<int> cnt(n * m * 2 + 1);
        for (int i = 1; i <= n; i++)
        {
            for (int j = i; j <= n; j++)
            {
                int sum = 0;
                cnt[n * m] = 1;
                vector<int> del;
                for (int l = 1; l <= m; l++)
                {
                    sum += p[j][l] - p[i - 1][l];
                    ans += cnt[sum + n * m];
                    cnt[sum + n * m]++;
                    del.push_back(sum + n * m);
                }
                for (auto i : del)
                    cnt[i] = 0;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}