/*
 * @FilePath: \c++\P5687.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 19:33:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[300005], b[300005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> b[i];
    sort(a + 1, a + n + 1), sort(b + 1, b + m + 1);
    ans=a[1]*
    return 0;
}