/*
 * @FilePath: \c++\CF694105D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 15:08:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[500005], b[500005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> b[i];
    }
    return 0;
}