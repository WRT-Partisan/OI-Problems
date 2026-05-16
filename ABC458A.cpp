/*
 * @FilePath: \c++\ABC458A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 19:56:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s >> n;
    for (int i = n; i <= s.size() - n - 1; i++)
        cout << s[i];
    return 0;
}