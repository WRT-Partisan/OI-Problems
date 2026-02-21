/*
 * @FilePath: \c++\ABC381D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 16:42:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], t[200005], ans;
unordered_set<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int l = 1, r = 1; r < n;)
    {
        while (r < n && a[r] == a[r + 1] && !st.count(a[r]))
            st.insert(a[r]), r += 2;
        ans = max(ans, r - l);
        if (l == r)
            l++, r++;
        else
        {
            st.erase(a[l]), l += 2;
            if (l == r && a[l] == a[l - 1])
                l--, r--;
        }
    }
    cout << ans;
    return 0;
}