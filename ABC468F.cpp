/*
 * @FilePath: \c++\ABC468F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 20:48:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, y, ans, lis[500005], cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (a > y)
            ans++, y = a;
        else
        {
            int it = lower_bound(lis + 1, lis + cnt + 1, a) - lis;
            if (it > cnt)
                lis[++cnt] = a;
            else
                lis[it] = a;
        }
    }
    cout << ans + cnt;
    return 0;
}