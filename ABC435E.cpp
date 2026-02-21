/*
 * @FilePath: \c++\ABC435E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 19:56:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, l, r, ans;
set<pair<int, int>> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    while (q--)
    {
        cin >> l >> r;
        auto it = st.lower_bound({l, 0});
        if (it != st.begin())
        {
            auto p = prev(it);
            if (p->second >= l - 1)
                l = min(l, p->first), r = max(r, p->second), ans -= p->second - p->first + 1, st.erase(p);
        }
        while (it != st.end() && it->first <= r + 1)
            r = max(r, it->second), ans -= it->second - it->first + 1, it = st.erase(it);
        st.insert({l, r}), ans += r - l + 1;
        cout << n - ans << "\n";
    }
    return 0;
}