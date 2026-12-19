/*
 * @FilePath: \c++\ABC484D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 19:40:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], ans, cnt[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] != a[i - 1])
            ans += i - cnt[a[i]] - 1;
        cnt[a[i]]++;
    }
    cout << ans + 1;
    return 0;
}