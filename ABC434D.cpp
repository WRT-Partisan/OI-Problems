/*
 * @FilePath: \c++\ABC434D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-29 20:18:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u[200005], d[200005], l[200005], r[200005], cf[2005][2005], s[2005][2005], sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> u[i] >> d[i] >> l[i] >> r[i], cf[u[i]][l[i]]++, cf[u[i]][r[i] + 1]--, cf[d[i] + 1][l[i]]--, cf[d[i] + 1][r[i] + 1]++;
    for (int i = 1; i <= 2000; i++)
    {
        for (int j = 1; j <= 2000; j++)
        {
            cf[i][j] += cf[i - 1][j] + cf[i][j - 1] - cf[i - 1][j - 1];
            sum += cf[i][j] == 0;
            if (cf[i][j] == 1)
                s[i][j] = 1;
            s[i][j] += s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1];
        }
    }
    for (int i = 1; i <= n; i++)
        cout << sum + s[d[i]][r[i]] - s[d[i]][l[i] - 1] - s[u[i] - 1][r[i]] + s[u[i] - 1][l[i] - 1] << "\n";
    return 0;
}