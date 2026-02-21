/*
 * @FilePath: \c++\P2447.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-04 14:33:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 2005;
int n, m, t;
string s;
int ans;
bitset<N> a[N];
int gauss(int n, int m)
{
    int tp = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = tp; j <= m; j++)
        {
            if (a[j][i])
            {
                ans = max(ans, j); // 记录使用方程的最大编号
                swap(a[tp], a[j]);
                break;
            }
        }
        if (!a[tp][i])
            continue;
        for (int j = 1; j <= m; j++)
            if (j != tp && a[j][i])
                a[j] ^= a[tp];
        tp++;
    }
    for (int i = tp; i <= m; i++)
        if (a[i][n + 1])
            return 0;
    return tp <= n ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> s >> t;
        for (int j = 0; j < n; j++)
            a[i][j + 1] = (s[j] == '1');
        a[i][n + 1] = t;
    }
    if (gauss(n, m) != 1)
        cout << "Cannot Determine", exit(0);
    cout << ans << "\n";
    for (int i = 1; i <= n; i++)
        cout << (a[i][n + 1] ? "?y7M#\n" : "Earth\n");
    return 0;
}