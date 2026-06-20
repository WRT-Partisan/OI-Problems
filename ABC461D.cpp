/*
 * @FilePath: \c++\ABC461D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-06 19:53:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[505][505], k, ans, sm[505];
char c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c, a[i][j] = c - '0';
    if (k == 0)
    {
        for (int xa = 1; xa <= n; xa++)
        {
            memset(sm, 0, sizeof(sm));
            for (int xb = xa; xb <= n; xb++)
            {
                for (int j = 1; j <= m; j++)
                    sm[j] += a[xb][j];
                int l = 0;
                for (int j = 1; j <= m; j++)
                {
                    if (sm[j] == 0)
                        l++, ans += l;
                    else
                        l = 0;
                }
            }
        }
        cout << ans;
        return 0;
    }
    for (int xa = 1; xa <= n; xa++)
    {
        memset(sm, 0, sizeof(sm));
        for (int xb = xa; xb <= n; xb++)
        {
            for (int j = 1; j <= m; j++)
                sm[j] += a[xb][j];
            int sum = 0;
            for (int l = 1, r = 0; l <= m; l++)
            {
                while (r < m && sum < k)
                    sum += sm[++r];
                if (sum == k)
                {
                    int tmp = sum, rt = r;
                    while (rt <= m && tmp == k)
                        ans++, rt++, tmp += rt <= m ? sm[rt] : 0;
                }
                if (l <= r)
                    sum -= sm[l];
                else
                    r = l - 1;
            }
        }
    }
    cout << ans;
    return 0;
}