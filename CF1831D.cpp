/*
 * @FilePath: \c++\CF1831D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 14:02:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[400005], b[400005], rt, ans, wb[400005];
vector<int> wa[400005];
void cal(int x)
{
    for (auto i : wa[x])
    {
        if (x * x > b[i])
            ans += wb[x * x - b[i]];
        wb[b[i]]++;
    }
    for (int i = x + 1; i <= n && i * x <= n * 2; i++)
        for (auto j : wa[i])
            if (i * x > b[j])
                ans += wb[i * x - b[j]];
    for (auto i : wa[x])
        wb[b[i]]--;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, rt = sqrt(n * 2), ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], wa[a[i]].push_back(i);
        for (int i = 1; i <= n; i++)
            cin >> b[i];
        for (int i = 1; i <= rt; i++)
            cal(i);
        cout << ans << "\n";
        for (int i = 1; i <= n; i++)
            wa[i].clear();
    }
    return 0;
}