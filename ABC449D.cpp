/*
 * @FilePath: \c++\ABC449D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 19:26:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int l, r, d, u, ans;
int cnt(int l, int r)
{
    l += (l & 1), r -= (r & 1);
    return l > r ? 0 : (r - l) / 2 + 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> l >> r >> d >> u;
    for (int i = l; i <= r; i++)
    {
        int x = abs(i);
        if (x % 2 == 0 && max(d, -x) <= min(u, x))
            ans += min(u, x) - max(d, -x) + 1;
        ans += cnt(d, min(u, -x - 1)) + cnt(max(d, x + 1), u);
    }
    cout << ans;
    return 0;
}