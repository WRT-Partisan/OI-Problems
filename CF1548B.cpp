/*
 * @FilePath: \c++\CF1548B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-09 15:51:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[200005], st[200005][40], lg[200005], ans;
void init()
{
    for (int i = 1; i <= n; i++)
        st[i][0] = a[i];
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = __gcd(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 0;
    int x = lg[r - l + 1];
    return __gcd(st[l][x], st[r - (1 << x) + 1][x]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 2; i <= 200000; i++)
        lg[i] = lg[i >> 1] + 1;
    cin >> t;
    while (t--)
    {
        cin >> n, ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (n == 1)
        {
            cout << "1\n";
            continue;
        }
        for (int i = 1; i < n; i++)
            a[i] = abs(a[i + 1] - a[i]);
        n--, init();
        for (int i = 1; i <= n; i++)
        {
            int l = i, r = n;
            while (l < r)
            {
                int mid = (l + r + 1) >> 1;
                if (ask(i, mid) == 1)
                    r = mid - 1;
                else
                    l = mid;
            }
            if (a[i] != 1)
                ans = max(ans, l - i + 1);
        }
        cout << ans + 1 << "\n";
    }
    return 0;
}