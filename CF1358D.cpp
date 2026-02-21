/*
 * @FilePath: \c++\CF1358D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 16:12:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, x, a[400005], s[400005], su[400005], ans;
signed main()
{
    cin >> n >> x;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i + n] = a[i];
    for (int i = 1; i <= n * 2; i++)
        s[i] = s[i - 1] + a[i], su[i] = su[i - 1] + (a[i] * (a[i] + 1) / 2);
    for (int l = 1, r = 0; l <= n * 2; l++)
    {
        while (s[l] - s[r] > x)
            r++;
        if (s[l] >= x)
        {
            int num = su[l] - su[r], more = x - s[l] + s[r];
            num += (a[r] * 2 + 1 - more) * more / 2;
            ans = max(ans, num);
        }
    }
    cout << ans;
    return 0;
}