/*
 * @FilePath: \c++\T681125.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:17:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, a[3005], m;
unordered_set<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    while (q--)
    {
        st.clear();
        cin >> m;
        for (int i = 1; i <= n; i++)
            st.insert(a[i] % m);
        cout << st.size() << "\n";
    }
    return 0;
}