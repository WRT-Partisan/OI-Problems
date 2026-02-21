/*
 * @FilePath: \c++\CF1749C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 09:33:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a;
multiset<int> s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        s.clear();
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a, s.insert(a);
        for (int k = n; k >= 0; k--)
        {
            auto st = s;
            bool tmp = 1;
            for (int i = 1; i <= k; i++)
            {
                auto it = st.upper_bound(k - i + 1);
                if (it == st.begin())
                {
                    tmp = 0;
                    break;
                }
                st.erase(prev(it));
                if (i != k)
                {
                    auto x = *st.begin();
                    st.erase(st.find(x));
                    st.insert(x + k - i + 1);
                }
            }
            if (tmp)
            {
                cout << k << "\n";
                break;
            }
        }
    }
    return 0;
}