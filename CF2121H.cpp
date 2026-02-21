/*
 * @FilePath: \c++\CF2121H.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-21 13:38:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, l, r;
multiset<int> st;
signed main()
{
    cin >> t;
    while (t--)
    {
        st.clear();
        cin >> n;
        for (int i = 1; i <= n; i++)
        {
            cin >> l >> r;
            auto x = st.upper_bound(r);
            if (x != st.end())
                st.erase(x);
            st.insert(l);
            cout << st.size() << " ";
        }
        cout << "\n";
    }
    return 0;
}