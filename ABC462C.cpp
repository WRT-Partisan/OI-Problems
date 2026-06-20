/*
 * @FilePath: \c++\ABC462C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 19:41:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
    bool operator<(const Node &a) const { return this->x < a.x; }
} a[300005];
int n, ans;
set<int> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        auto it = st.upper_bound(a[i].y);
        if (it == st.begin())
            ans++;
        st.insert(a[i].y);
    }
    cout << ans;
    return 0;
}