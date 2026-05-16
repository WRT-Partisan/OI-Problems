/*
 * @FilePath: \c++\ABC458C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 19:57:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans, n;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s, n = s.size();
    for (int i = 0; i < n; i++)
        if (s[i] == 'C')
            ans += min(i + 1, n - i);
    cout << ans;
    return 0;
}