/*
 * @FilePath: \c++\CF786C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-18 15:54:56
 */
#include <bits/stdc++.h>
using namespace std;
int n, a[100005], cnt[100005];
int cal(int x)
{
    for (int i = 1; i <= n; i++)
        cnt[i] = 0;
    int s = 0, c = 0, p = 1;
    for (int i = 1; i <= n; i++)
    {
        c += (++cnt[a[i]] == 1);
        if (c > x)
        {
            for (int j = p; j < i; j++)
                cnt[a[j]] = 0;
            c = cnt[a[i]] = 1, s++, p = i;
        }
    }
    return s + (c > 0);
}
int bsm(int l, int r, int u)
{
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (cal(mid) >= u)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return r;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        if (i <= 1300)
            cout << cal(i) << " ";
        else
        {
            int ans = cal(i), p = bsm(i, n, ans);
            while (i++ <= p)
                cout << ans << " ";
            i -= 2;
        }
    }
    return 0;
}