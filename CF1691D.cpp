/*
 * @FilePath: \c++\CF1691D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 16:58:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[200005], s[200005], ans;
stack<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, ans = 1;
        for (int i = 1; i <= n; i++)
            cin >> a[i], s[i] = s[i - 1] + a[i];
        while (!st.empty())
            st.pop();
        for (int i = 1; i <= n; i++)
        {
            int mx = 0;
            while (!st.empty() && a[st.top()] <= a[i])
                mx = max(mx, s[i - 1] - s[st.top() - 1]), st.pop();
            if (mx > 0)
            {
                ans = 0;
                break;
            }
            st.push(i);
        }
        while (!st.empty())
            st.pop();
        for (int i = n; i >= 1; i--)
        {
            int mx = 0;
            while (!st.empty() && a[st.top()] <= a[i])
                mx = max(mx, s[st.top()] - s[i]), st.pop();
            if (mx > 0)
            {
                ans = 0;
                break;
            }
            st.push(i);
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
    return 0;
}