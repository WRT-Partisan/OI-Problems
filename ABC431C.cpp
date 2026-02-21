/*
 * @FilePath: \c++\ABC431C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 19:57:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k, h[200005], b;
multiset<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        cin >> h[i];
    for (int i = 1; i <= m; i++)
        cin >> b, st.insert(b);
    sort(h + 1, h + n + 1);
    for (int i = 1; i <= k; i++)
    {
        auto it = st.lower_bound(h[i]);
        if (it == st.end())
            cout << "No", exit(0);
        st.erase(it);
    }
    cout << "Yes";
    return 0;
}