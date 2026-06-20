/*
 * @FilePath: \c++\CF710D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-11 15:57:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a1, b1, a2, b2, l, r, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a1 >> b1 >> a2 >> b2 >> l >> r;
    l = max({l, b1, b2});
    if (a1 > a2)
        swap(a1, a2), swap(b1, b2);
    if (a2 < 1000)
    {
        for (int i = l; i <= min(l + a1 * a2 - 1, r); i++)
            if ((i % a1 + a1) % a1 == (b1 % a1 + a1) % a1 && (i % a2 + a2) % a2 == (b2 % a2 + a2) % a2)
                ans += (r - i) / (a1 * a2) + 1;
        cout << ans;
        return 0;
    }
    for (int i = -2e10 / a2; i <= 2e10 / a2; i++)
    {
        int a = a2 * i + b2;
        if ((a % a1 + a1) % a1 == (b1 % a1 + a1) % a1 && a >= l && a <= r)
            ans++;
    }
    cout << ans;
    return 0;
}