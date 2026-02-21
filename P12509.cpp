/*
 * @FilePath: \c++\P12509.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 15:32:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int Alice(string s)
{
    int n = s.size(), res = 0;
    s = " " + s;
    for (int i = 1; i <= n; i++)
        if (s[i] == '1')
            res ^= i;
    return res;
}
int Bob(string t, int x)
{
    int n = t.size();
    t = " " + t;
    for (int i = 1; i <= n; i++)
        if (t[i] == '1')
            x ^= i;
    return x;
}
signed main()
{
    return 0;
}