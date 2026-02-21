/*
 * @FilePath: \c++\P1229.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-08 16:20:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s1, s2;
int a;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s1 >> s2;
    for (int i = 0; i < s1.size(); i++)
        for (int j = 1; j < s2.size(); j++)
            a += s1[i] == s2[j] && s1[i + 1] == s2[j - 1];
    cout << (1 << a);
    return 0;
}