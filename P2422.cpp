/*
 * @FilePath: \c++\P2422.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 10:53:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], s[100005], lt[100005], rt[100005], ans;
stack<int> st;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
    {
        while (!st.empty() && a[st.top()] >= a[i])
            st.pop();
        if (st.empty())
            lt[i] = 1;
        else
            lt[i] = st.top() + 1;
        st.push(i);
    }
    while (!st.empty())
        st.pop();
    st.push(n);
    for (int i = n; i >= 1; i--)
    {
        while (!st.empty() && a[st.top()] >= a[i])
            st.pop();
        if (st.empty())
            rt[i] = n;
        else
            rt[i] = st.top() - 1;
        st.push(i);
    }
    for (int i = 1; i <= n; i++)
        ans = max(ans, a[i] * (s[rt[i]] - s[lt[i] - 1]));
    printf("%lld", ans);
    return 0;
}