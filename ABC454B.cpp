/*
 * @FilePath: \c++\ABC454B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 19:47:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, f, b[105], a1 = 1, a2 = 1;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> f, b[f]++;
    for (int i = 1; i <= m; i++)
    {
        if (b[i] > 1)
            a1 = 0;
        if (b[i] == 0)
            a2 = 0;
    }
    cout << (a1 ? "Yes\n" : "No\n") << (a2 ? "Yes" : "No");
    return 0;
}