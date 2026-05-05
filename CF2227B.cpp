/*
 * @FilePath: \c++\CF2227B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-30 22:33:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, s1, s2;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> s, s1 = s2 = 0;
        for (auto i : s)
            s1 += i == '(', s2 += i == ')';
        cout << (s1 == s2 ? "yes\n" : "no\n");
    }
    return 0;
}