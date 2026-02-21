/*
 * @FilePath: \c++\CF2120E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-05 15:23:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, k, a[200005], s[200005], tp[200005];
void change(int num, int avg, int m)
{
    for (int i = 1; i <= m; i++)
        tp[i] = avg + (i <= num), s[i] = s[i - 1] + tp[i];
}
int cal(int x)
{
    for (int i = 1; i <= n; i++)
        tp[i] = a[i], s[i] = s[i - 1] + tp[i];
    sort(tp + 1, tp + n + 1);
    for (int i = 1; i < n; i++)
    {
        if (s[i] - i * tp[i + 1] >= x)
        {
            change((s[i] - x) % i, (s[i] - x) / i, i);
            for (int j = i + 1; j <= n; j++)
                tp[j] = a[j];
            break;
        }
    }
    sort(tp + 1, tp + n + 1);
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + tp[i];
    for (int i = 1; i < n; i++)
    {
        if (i * tp[i + 1] - s[i] >= x)
        {
            change((s[i] + x) % i, (s[i] + x) / i, i);
            for (int j = i + 1; j <= n; j++)
                tp[j] = a[j];
            break;
        }
    }
    sort(tp + 1, tp + n + 1);
    int res = x * m;
    for (int i = 1; i <= n; i++)
        res += (tp[i] * (tp[i] + 1)) / 2;
    return res;
}
int tsm(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(lm) > cal(rm))
            l = lm;
        else
            r = rm;
    }
    int res = 1e18;
    for (int i = l; i <= r; i++)
        if (res > cal(i))
            res = cal(i);
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> k, m = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], m += a[i];
        sort(a + 1, a + n + 1, greater<int>());
        for (int i = 1; i <= n; i++)
            s[i] = s[i - 1] + a[i];
        int num = s[n] % n, avg = s[n] / n, mx = 0;
        for (int i = 1; i <= n; i++)
            mx += max(0ll, a[i] - avg - (i <= num));
        cout << tsm(0, mx) << "\n";
    }
    return 0;
}