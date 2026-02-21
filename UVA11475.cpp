/*
 * @FilePath: \c++\UVA11475.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 10:05:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int ra[200050], ans;
void manacher(string s, int *ra)
{
    string w = "(#";
    for (auto i : s)
        w += i, w += '#';
    w += ')';
    for (int i = 0, l = 0, r = -1; i < w.size(); i++)
    {
        int len = (i > r) ? 1 : min(ra[l + r - i], r - i + 1);
        while (w[i - len] == w[i + len])
            len++;
        ra[i] = --len;
        if (i + len > r)
            l = i - len, r = i + len;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    while (cin >> s)
    {
        ans = ra[0] = 0, manacher(s, ra);
        for (int i = 2; i <= s.size() * 2; i++)
            if (ra[i] / 2 + i / 2 == s.size())
                ans = max(ans, ra[i]);
        cout << s;
        for (int i = s.size() - ans - 1; i >= 0; i--)
            cout << s[i];
        cout << "\n";
    }
    return 0;
}