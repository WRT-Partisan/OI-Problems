/*
 * @FilePath: \c++\P1816.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 18:17:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], lg[100005], l, r, st[100005][40];
void init()
{
    for (int i = 1; i <= n; i++)
        st[i][0] = a[i], lg[i + 1] = lg[(i + 1) >> 1] + 1;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 0;
    return min(st[l][lg[r - l + 1]], st[r - (1 << lg[r - l + 1]) + 1][lg[r - l + 1]]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    while (m--)
        cin >> l >> r, cout << ask(l, r) << " ";
    return 0;
}