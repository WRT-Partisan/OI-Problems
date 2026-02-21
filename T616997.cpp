/*
 * @FilePath: \c++\T616997.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 15:42:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int kkk, ls, lt, ans, z[2000005];
string s, t, st;
void zf(string s, int *z)
{
    for (int i = 1, l = 0, r = 0; s[i]; i++)
    {
        if (i <= r && z[i - l] < r - i + 1)
            z[i] = z[i - l];
        else
        {
            z[i] = max(0ll, r - i + 1);
            while (s[i + z[i]] != 0 && s[i + z[i]] == s[z[i]])
                z[i]++;
        }
        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
}
signed main()
{
    cin >> kkk;
    while (kkk--)
    {
        ans = 1;
        cin >> s >> t;
        ls = s.size();
        lt = t.size();
        zf(s + '#' + t, z);
        for (int i = 0; i < ls - 1; i++)
        {
        }
    }
    return 0;
}