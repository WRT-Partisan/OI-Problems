/*
 * @FilePath: \c++\ABC448B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 19:53:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, c[1005], a[1005], b[1005], sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> c[i];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        if (b[i] > c[a[i]])
            sum += c[a[i]], c[a[i]] = 0;
        else
            sum += b[i], c[a[i]] -= b[i];
    }
    cout << sum;
    return 0;
}