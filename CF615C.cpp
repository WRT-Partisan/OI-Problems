/*
 * @FilePath: \c++\CF615C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-10 09:46:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
vector<pair<int, int>> ans;
string s, t, s1;
int l1, l2, l = 1, maxx, id, maxn, idx;
signed main()
{
    cin >> s >> t;
    l1 = s.size(), l2 = t.size();
    s1 = s;
    s = " " + s, t = " " + t;
    reverse(s1.begin(), s1.end()), s1 = " " + s1;
    while (l <= l2)
    {
        maxx = maxn = 0;
        for (int i = 1; i <= l1; ++i)
        {
            int j = i, j1 = l;
            while (s[j] == t[j1] && j <= l1 && j1 <= l2)
                ++j, ++j1;
            if (j - i > maxx)
                maxx = j - i, id = i;
        }
        for (int i = 1; i <= l1; ++i)
        {
            int j = i, j1 = l;
            while (s1[j] == t[j1] && j <= l1 && j1 <= l2)
                ++j, ++j1;
            if (j - i > maxn)
                maxn = j - i, idx = i;
        }
        if (!maxx && !maxn)
            cout << "-1\n", exit(0);
        if (maxn > maxx)
            l += maxn, ans.push_back({l1 - idx + 1, l1 - idx - maxn + 2});
        else
            l += maxx, ans.push_back({id, id + maxx - 1});
    }
    cout << ans.size() << '\n';
    for (auto i : ans)
        cout << i.first << ' ' << i.second << '\n';
    return 0;
}