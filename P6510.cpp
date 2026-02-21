/*
 * @FilePath: \c++\P6510.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 11:46:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], ans, tn, sn[100005];
stack<int> sx;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        while (tn && a[sn[tn]] >= a[i])
            tn--;
        while (!sx.empty() && a[sx.top()] < a[i])
            sx.pop();
        int idx = upper_bound(sn + 1, sn + tn + 1, sx.empty() ? 0 : sx.top()) - sn;
        if (idx <= tn)
            ans = max(ans, i - sn[idx] + 1);
        sn[++tn] = i;
        sx.push(i);
    }
    cout << ans;
    return 0;
}