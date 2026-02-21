/*
 * @FilePath: \c++\CF1137B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 10:11:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s, t, tmp, ans;
int z, o, p[500005], ls, lt, y, l, zero, one;
void kmp(string s, int *p)
{
    for (int i = 1; s[i]; i++)
    {
        int len = p[i - 1];
        while (len && s[i] != s[len])
            len = p[len - 1];
        p[i] = len + (s[i] == s[len]);
    }
}
signed main()
{
    cin >> s >> t;
    ls = s.size();
    lt = t.size();
    for (auto i : s)
        z += i == '0', o += i == '1';
    kmp(t, p);
    tmp = t.substr(p[lt - 1]);
    ans = t.substr(0, p[lt - 1]);
    zero = z, one = o;
    for (auto i : tmp)
        y += i == '1', l += i == '0';
    for (auto i : ans)
        zero -= i == '0', one -= i == '1';
    if (zero < l || one < y)
    {
        for (int i = 1; i <= z; i++)
            cout << '0';
        for (int i = 1; i <= o; i++)
            cout << '1';
        return 0;
    }
    while (zero >= l && one >= y)
        zero -= l, one -= y, ans += tmp;
    for (int i = 1; i <= zero; i++)
        ans += '0';
    for (int i = 1; i <= one; i++)
        ans += '1';
    cout << ans;
    return 0;
}