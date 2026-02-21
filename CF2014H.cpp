/*
 * @FilePath: \c++\CF2014H.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-22 15:55:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
mt19937_64 rnd(time(0));
int t, n, q, a[200005], s[200005], l, r;
map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            if (!mp.count(a[i]))
                a[i] = mp[a[i]] = rnd();
            else
                a[i] = mp[a[i]];
            s[i] = s[i - 1] ^ a[i];
        }
        while (q--)
            cin >> l >> r, cout << ((s[l - 1] ^ s[r]) == 0 ? "yes\n" : "no\n");
    }
    return 0;
}