/*
 * @FilePath: \c++\P3865.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 16:43:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[100005], st[100005][40], lg[100005], l, r;
void init()
{
    for (int i = 1; i <= n; i++)
        st[i][0] = a[i], lg[i + 1] = lg[(i + 1) >> 1] + 1;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 0;
    int x = lg[r - l + 1];
    return max(st[l][x], st[r - (1 << x) + 1][x]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    while (m--)
        cin >> l >> r, cout << ask(l, r) << "\n";
    return 0;
}