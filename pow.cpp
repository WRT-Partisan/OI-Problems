/*
 * @FilePath: \c++\pow.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 19:30:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int l, r, ans[10000005], cnt;
int lowbit(int x) { return x & -x; }
signed main()
{
    freopen("pow.in", "r", stdin);
    freopen("pow.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> l >> r;
    for (int i = l; i <= r; i++)
        if (lowbit(i) == i)
            ans[++cnt] = i;
    cout << cnt << "\n";
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << " ";
    return 0;
}