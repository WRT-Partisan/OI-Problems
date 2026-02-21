/*
 * @FilePath: \c++\P3369pbds.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-08 09:57:18
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace __gnu_cxx;
using namespace __gnu_pbds;
using namespace std;
#define int long long
constexpr int INF = 1e18;
int n, op, x, cnt;
tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> tr;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
    {
        cin >> op >> x;
        if (op == 1)
            tr.insert({x, ++cnt});
        else if (op == 2)
            tr.erase(tr.lower_bound({x, -INF}));
        else if (op == 3)
            cout << tr.order_of_key({x, -INF}) + 1 << "\n";
        else if (op == 4)
            cout << tr.find_by_order(x - 1)->first << "\n";
        else if (op == 5)
            cout << (--tr.lower_bound({x, -INF}))->first << "\n";
        else if (op == 6)
            cout << tr.upper_bound({x, INF})->first << "\n";
    }
    return 0;
}