/*
 * @FilePath: \c++\ABC460C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 19:56:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[200005], u, ans;
multiset<int> b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u, b.insert(u);
    sort(a + 1, a + n + 1);
    for (int i = n; i >= 1; i--)
    {
        auto it = b.upper_bound(a[i] * 2);
        if (it == b.begin())
            continue;
        --it, b.erase(it), ans++;
    }
    cout << ans;
    return 0;
}