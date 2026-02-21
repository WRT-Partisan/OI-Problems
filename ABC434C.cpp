/*
 * @FilePath: \c++\ABC434C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-29 20:06:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int T, n, h, t[100005], l[100005], r[100005];
bool solve()
{
    int lt = h, rt = h, tt = 0;
    for (int i = 1; i <= n; i++)
    {
        lt = max(l[i], lt - t[i] + tt), rt = min(r[i], rt + t[i] - tt);
        if (lt > rt)
            return 0;
        tt = t[i];
    }
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> T;
    while (T--)
    {
        cin >> n >> h;
        for (int i = 1; i <= n; i++)
            cin >> t[i] >> l[i] >> r[i];
        cout << (solve() ? "Yes\n" : "No\n");
    }
    return 0;
}