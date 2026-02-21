/*
 * @FilePath: \c++\P6136pbds.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 14:37:14
 */
#include <bits/stdc++.h>
using namespace std;
#include <bits/extc++.h>
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
constexpr int INF = 1e18;
int n, m, a, op, x, lst, cnt, ans;
tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    while (n--)
        cin >> a, t.insert({a, ++cnt});
    while (m--)
    {
        cin >> op >> x, x ^= lst;
        if (op == 1)
            t.insert({x, ++cnt});
        else if (op == 2)
            t.erase(t.lower_bound({x, -INF}));
        else if (op == 3)
            lst = t.order_of_key({x, -INF}) + 1, ans ^= lst;
        else if (op == 4)
            lst = t.find_by_order(x - 1)->first, ans ^= lst;
        else if (op == 5)
            lst = (--t.lower_bound({x, -INF}))->first, ans ^= lst;
        else
            lst = t.upper_bound({x, INF})->first, ans ^= lst;
    }
    cout << ans;
    return 0;
}