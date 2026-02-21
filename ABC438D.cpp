/*
 * @FilePath: \c++\ABC438D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 19:53:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[300005], b[300005], c[300005], d[300005], e[300005], ans, md;
stack<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] += a[i - 1];
    for (int i = 1; i <= n; i++)
        cin >> b[i], b[i] += b[i - 1];
    for (int i = 1; i <= n; i++)
        cin >> c[i], c[i] += c[i - 1];
    for (int i = 1; i <= n; i++)
        d[i] = a[i] - b[i], e[i] = b[i] - c[i];
    md = d[1];
    for (int i = 2; i < n; i++)
        ans = max(ans, md + e[i] + c[n]), md = max(md, d[i]);
    cout << ans;
    return 0;
}