/*
 * @FilePath: \c++\P13787.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-06 11:41:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, cf[5005][5005], a[5005][5005], xa, ya, xb, yb, ans;
signed main()
{
    cin >> n >> m;
    while (m--)
    {
        cin >> xa >> ya >> xb >> yb;
        cf[xa][ya]++;
        cf[xa][yb + 1]--;
        cf[xb + 1][ya]--;
        cf[xb + 1][yb + 1]++;
    }
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            a[i][j] = a[i - 1][j] + a[i][j - 1] - a[i - 1][j - 1] + cf[i][j], ans += (i + j) ^ a[i][j];
    cout << ans;
    return 0;
}