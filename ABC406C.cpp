/*
 * @FilePath: \c++\ABC406C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 20:06:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[300005], st[300005], stn, s[300005], sn, l[300005], ln, ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n - 1; i++)
        if (a[i] < a[i + 1])
            st[++stn] = i;
    memset(s, 0x3f, sizeof(s));
    memset(l, 0x3f, sizeof(l));
    for (int i = 2; i < n; i++)
    {
        if (a[i - 1] > a[i] && a[i] < a[i + 1])
            s[++sn] = i + 1;
        if (a[i - 1] < a[i] && a[i] > a[i + 1])
            l[++ln] = i + 1;
    }
    for (int i = 1; i <= stn; i++)
    {
        int is = lower_bound(s + 1, s + sn + 1, st[i] + 2) - s;
        int il = lower_bound(l + 1, l + ln + 1, st[i] + 2) - l;
        int num, num2;
        if (is > sn || il > ln)
            break;
        num = max(s[is], l[il]);
        if (is == sn && il == ln)
        {
            if (num - st[i] + 1 < 4)
                num++;
            ans += n - num + 1;
            continue;
        }
        if (is == sn)
        {
            num2 = l[il + 1];
            if (num - st[i] + 1 < 4)
                num++;
            ans += num2 - num;
        }
        else if (il == ln)
        {
            num2 = s[is + 1];
            if (num - st[i] + 1 < 4)
                num++;
            ans += num2 - num;
        }
        else
        {
            num2 = min(s[is + 1], l[il + 1]);
            if (num - st[i] + 1 < 4)
                num++;
            ans += num2 - num;
        }
    }
    cout << ans;
    return 0;
}