/*
 * @FilePath: \c++\ABC436C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 19:51:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
    bool operator<(const Node &a) const { return x < a.x || (x == a.x && y < a.y); }
};
int n, m, r, c, cnt;
set<Node> st;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> r >> c;
        if (st.count({r, c}))
            continue;
        if (st.count({r + 1, c}))
            continue;
        if (st.count({r, c + 1}))
            continue;
        if (st.count({r + 1, c + 1}))
            continue;
        st.insert({r, c});
        st.insert({r + 1, c});
        st.insert({r, c + 1});
        st.insert({r + 1, c + 1});
        cnt++;
    }
    cout << cnt;
    return 0;
}