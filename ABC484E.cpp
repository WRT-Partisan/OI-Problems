/*
 * @FilePath: \c++\ABC484E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 19:40:38
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
#define int long long
int n, l, r, a[300005], s[300005], ans;
__gnu_pbds::tree<pair<int, int>, __gnu_pbds::null_type, less<pair<int, int>>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> l >> r;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    tree.insert({0, 0});
    for (int i = 1; i <= n; i++)
        ans += tree.order_of_key({s[i] - l, 1e18}) - tree.order_of_key({s[i] - r, -1e18}), tree.insert({s[i], i});
    cout << ans;
    return 0;
}