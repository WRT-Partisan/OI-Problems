/*
 * @FilePath: \c++\P13976.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 09:07:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[300005], op, l, r, c, sum[300005], pos[300005], len;
int lt(int x) { return (pos[x] - 1) * len + 1; }
int rt(int x) { return min(n, pos[x] * len); }
void change(int x, int k) { a[x] += k, sum[pos[x]] += k; }
void init()
{
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1;
    for (int i = 1; i <= n; i++)
        sum[pos[i]] += a[i];
}
int ask(int l, int r)
{
    if (pos[l] == pos[r])
        return accumulate(a + l + 1, a + r + 1, 0);
    return accumulate(a + l + 1, a + rt(l) + 1, 0) + accumulate(sum + pos[l] + 2, sum + pos[r], 0) + accumulate(a + lt(r) + 1, a + r + 1, 0);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] += a[i - 1];
    init();
    for (int _ = 1; _ <= n; _++)
    {
        cin >> op >> l >> r >> c;
    }
    return 0;
}