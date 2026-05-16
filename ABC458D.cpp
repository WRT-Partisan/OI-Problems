/*
 * @FilePath: \c++\ABC458D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 19:57:17
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
int x, q, a, b, cnt;
tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> q, t.insert({x, ++cnt});
    while (q--)
    {
        cin >> a >> b;
        t.insert({a, ++cnt});
        t.insert({b, ++cnt});
        cout << t.find_by_order(cnt / 2)->first << "\n";
    }
    return 0;
}